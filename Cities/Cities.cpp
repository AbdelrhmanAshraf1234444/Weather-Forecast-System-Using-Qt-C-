#include "Cities.h"

/**
 * @brief Initialize default cities (optional but important)
 */
Cities::Cities()
{
    AddCity("Cairo", "30.0444", "31.2357");
    AddCity("Alexandria", "31.2001", "29.9187");
    AddCity("Giza", "30.0131", "31.2089");
    AddCity("Luxor", "25.6872", "32.6396");
    AddCity("Aswan", "24.0889", "32.8998");
    AddCity("Minya", "28.1099", "30.7503");
}

/**
 * @brief Add new city to map
 */
void Cities::AddCity(std::string name,std::string latitude,std::string longitude)
{
    cities[name] = std::make_pair(latitude, longitude);
}

std::pair<std::string, std::string>Cities::GetAxis(std::string name)
{
    return cities[name];
}

std::vector<std::string> Cities::GetCities()
{
    std::vector<std::string> list;

    for(auto &city : cities)
    {
        list.push_back(city.first);
    }

    return list;
}