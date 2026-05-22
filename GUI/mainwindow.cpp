#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QDate>
#include <QtCharts>

#include "../Cities/Cities.h"
#include "../Networking/Curl.h"
#include "../Data/Data.h"
#include "../Json/Rapidjson.h"


MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    setWindowTitle("Weather Forecast");
    Cities cities;

    std::vector<std::string> cityNames =
        cities.GetCities();

    for(const auto& city : cityNames)
    {
        ui->cityComboBox->addItem(QString::fromStdString(city));
    }


    QString currentDate = QDate::currentDate().toString("yyyy-MM-dd");

    ui->dateLabel->setText(currentDate);

    connect(ui->weatherButton,&QPushButton::clicked,this,[=]()
            {
                QString city =ui->cityComboBox->currentText();

                Cities cities;

                auto axis =cities.GetAxis(city.toStdString());

                std::string latitude  = axis.first;
                std::string longitude = axis.second;

                Data data;

                Curl curl(latitude,longitude,&data);

                if(curl.Curl_Init() == CURL_OK_STATUS)
                {
                    if(curl.Curl_Setup() == CURL_OK_STATUS)
                    {
                        if(curl.Curl_Perform() == CURL_OK_STATUS)
                        {
                            Rapidjson parser(data.GetResponse());

                            std::vector<double> maxTemps =parser.GetMaxTemperatures();

                            std::vector<double> minTemps =parser.GetMinTemperatures();

                            QLineSeries *maxSeries =new QLineSeries();

                            for(int i = 0;i < maxTemps.size();i++)
                            {
                                maxSeries->append(i,maxTemps[i]);
                            }

                            QLineSeries *minSeries =new QLineSeries();

                            for(int i = 0; i < minTemps.size(); i++)
                            {
                                minSeries->append(i, minTemps[i]);
                            }

                            QPen maxPen(QColor("#8b0000"));

                            maxPen.setWidth(4);

                            maxSeries->setPen(maxPen);

                            QPen minPen(QColor("#00008b"));

                            minPen.setWidth(4);

                            minSeries->setPen(minPen);

                            maxSeries->setName("Max Temperature");
                            minSeries->setName("Min Temperature");

                            QChart *chart = new QChart();

                            chart->addSeries(maxSeries);
                            chart->addSeries(minSeries);
                            chart->createDefaultAxes();
                            chart->setTitle("7-Days Weather Forecast");
                            chart->setBackgroundBrush(QColor("#ffffff"));
                            chart->setBackgroundRoundness(10);
                            chart->setAnimationOptions(QChart::SeriesAnimations);
                            QValueAxis *axisX = qobject_cast<QValueAxis*>(chart->axes(Qt::Horizontal).first());

                            QValueAxis *axisY = qobject_cast<QValueAxis*>( chart->axes(Qt::Vertical).first());

                            if(axisX)
                            {
                                axisX->setTitleText("Date");
                                axisX->setLabelFormat("%d");
                                axisX->setTickCount(7);
                                axisX->setGridLineVisible(true);
                            }

                            double minValue = minTemps[0];
                            double maxValue = maxTemps[0];

                            for(double temp : minTemps)
                            {
                                if(temp < minValue)
                                {
                                    minValue = temp;
                                }
                            }

                            for(double temp : maxTemps)
                            {
                                if(temp > maxValue)
                                {
                                    maxValue = temp;
                                }
                            }

                            if(axisY)
                            {
                                axisY->setTitleText("Temperature [C]");

                                axisY->setRange(minValue - 2,maxValue + 2);
                                axisY->setTickCount(12);
                                axisY->setLabelFormat("%.1f");
                                axisY->setGridLineVisible(true);
                            }

                            QChartView *chartView =new QChartView(chart);

                            chartView->setRenderHint(QPainter::Antialiasing);
                            chartView->setMinimumSize(700, 350);
                            chartView->setMaximumSize(700, 350);

                            chartView->setSizePolicy(QSizePolicy::Fixed,QSizePolicy::Fixed);

                            ui->graphicsView->setScene(nullptr);
                            QGraphicsScene *scene =new QGraphicsScene(this);

                            scene->setSceneRect(0,0,700, 500);
                            scene->addWidget(chartView);
                            ui->graphicsView->setScene(scene);
                            ui->graphicsView->setAlignment(Qt::AlignCenter);

                            double currentTemp =parser.GetCurrentTemperature();

                            ui->weatherLabel->setText(QString::number(currentTemp)+ " °C");
                        }
                    }
                }
            });
}

MainWindow::~MainWindow()
{
    delete ui;
}
