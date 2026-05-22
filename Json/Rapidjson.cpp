#include "Rapidjson.h"


Rapidjson::Rapidjson(char* response)
{
    d.Parse(response);
}


std::vector<std::string> Rapidjson::GetDates()
{
    std::vector<std::string> dates;
    auto& daily = d["daily"];

    auto& time = daily["time"];


    for(rapidjson::SizeType i = 0; i < time.Size(); i++)
    {
        dates.push_back(time[i].GetString());
    }

    return dates;

}

std::vector<double>Rapidjson::GetMaxTemperatures()
{
    std::vector<double> maxTemps;

    auto& daily = d["daily"];

    auto& temperatures = daily["temperature_2m_max"];

    for(rapidjson::SizeType i = 0; i < temperatures.Size();i++)
    {
        maxTemps.push_back(temperatures[i].GetDouble());
    }

    return maxTemps;

}

std::vector<double>Rapidjson::GetMinTemperatures()
{
    std::vector<double> minTemps;

    auto& daily = d["daily"];

    auto& temperatures = daily["temperature_2m_min"];

    for(rapidjson::SizeType i = 0;i < temperatures.Size();i++)
    {
        minTemps.push_back(temperatures[i].GetDouble());
    }

    return minTemps;

}


double Rapidjson::GetCurrentTemperature()
{
    auto& current =
        d["current"];

    return current["temperature_2m"]
        .GetDouble();
}

