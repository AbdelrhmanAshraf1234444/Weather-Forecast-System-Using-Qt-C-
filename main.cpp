#include "GUI/mainwindow.h"

#include <QApplication>

#include <iostream>

#include "Networking/Curl.h"
#include "Data/Data.h"
#include "Json/Rapidjson.h"
#include "Cities/Cities.h"


int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    // test 1

    /*Data data;
    Curl curl("52.52","13.41", &data);
    if(curl.Curl_Init() != CURL_OK_STATUS)
    {
        std::cout << "CURL INIT ERROR" << std::endl;

        return -1;
    }
    if(curl.Curl_Setup() != CURL_OK_STATUS)
    {
        std::cout << "CURL SETUP ERROR" << std::endl;

        return -1;
    }
    if(curl.Curl_Perform() != CURL_OK_STATUS)
    {
        std::cout << "CURL PERFORM ERROR" << std::endl;

        return -1;
    }
    std::cout << data.GetResponse() << std::endl;
    */

    // 2) Cities Test
    /*Cities cities;

    auto [lat, lon] = cities.GetAxis("Cairo");

    std::cout << "City: Cairo\n";
    std::cout << "Lat: " << lat << " Lon: " << lon << "\n\n";
    */

    // 3) RapidJSON Test
    /*Rapidjson parser(data.GetResponse());

    auto dates = parser.GetDates();
    auto maxT  = parser.GetMaxTemperatures();
    auto minT  = parser.GetMinTemperatures();

    std::cout << "===== PARSED DATA =====\n";

    for(size_t i = 0; i < dates.size(); i++)
    {
        std::cout << dates[i]
                  << " | Max: " << maxT[i]
                  << " | Min: " << minT[i]
                  << "\n";
    }
    */

    MainWindow w;
    w.show();
    return QCoreApplication::exec();
}
