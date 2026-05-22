#ifndef RAPIDJSON_H
#define RAPIDJSON_H


#include "RapidjsonAbstract.h"

class Rapidjson : public RapidjsonAbstract
{
public:

    Rapidjson(char* response);
    std::vector<std::string> GetDates() override;
    std::vector<double> GetMaxTemperatures() override;
    std::vector<double> GetMinTemperatures() override;
    double GetCurrentTemperature();
};

#endif // RAPIDJSON_H
