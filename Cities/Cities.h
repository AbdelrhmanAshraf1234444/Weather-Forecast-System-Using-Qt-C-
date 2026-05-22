#ifndef CITIES_H
#define CITIES_H

#include <map>
#include <string>
#include <vector>

class Cities
{
private:
    std::map<std::string, std::pair<std::string, std::string>> cities;

public:
    Cities();
    void AddCity(std::string name,std::string latitude,std::string longitude);
    std::pair<std::string, std::string>GetAxis(std::string name);
    std::vector<std::string> GetCities();
};


#endif // CITIES_H
