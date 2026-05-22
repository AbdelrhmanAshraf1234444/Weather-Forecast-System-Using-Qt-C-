#ifndef RAPIDJSONABSTRACT_H
#define RAPIDJSONABSTRACT_H


#include <rapidjson/document.h>

#include <vector>
#include <string>


class RapidjsonAbstract
{
protected:

    rapidjson::Document d;

public:
    virtual std::vector<std::string> GetDates() = 0;

    virtual std::vector<double> GetMaxTemperatures() = 0;

    virtual std::vector<double> GetMinTemperatures() = 0;

    virtual ~RapidjsonAbstract() {}

};

#endif // RAPIDJSONABSTRACT_H
