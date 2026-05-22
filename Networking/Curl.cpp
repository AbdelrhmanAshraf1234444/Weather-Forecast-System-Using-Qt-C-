/*--------------------------------------------------------------------------*/
/*                            Curl - Source File                            */
/*--------------------------------------------------------------------------*/

/*--------------------------------------------------------------------------*/
/*  Author      : Abdelrahman Ashraf Gomaa                                  */
/*  Specialty   : Embedded Systems                                          */
/*  File Name   : Curl.cpp                                                  */
/*  Description : Performs API requests using libcurl.                      */
/*  Date        : 20 May 2026                                               */
/*  Version     : 1.0                                                       */
/*  LinkedIn    : https://www.linkedin.com/in/abdelrhman-ashraf-601406316/  */
/*--------------------------------------------------------------------------*/

#include "Curl.h"

#include "../Data/Data.h"

#include <cstdio>
#include <cstring>

Curl::Curl(std::string latitude,std::string longitude, DataAbstract* dataObj)
{
    data = dataObj;

    weatherAPI = new char[300];

    /*
        sprintf(weatherAPI,
            "https://api.open-meteo.com/v1/forecast?"
            "latitude=%s&longitude=%s&daily=temperature_2m_max,temperature_2m_min",
            latitude.c_str(),
            longitude.c_str());
    */
    sprintf(weatherAPI,
            "https://api.open-meteo.com/v1/forecast?"
            "latitude=%s&longitude=%s&daily=temperature_2m_max,temperature_2m_min&current=temperature_2m",
            latitude.c_str(),
            longitude.c_str());

}

Curl_Status Curl::Curl_Init()
{
    curl = curl_easy_init();

    if(curl == nullptr)
    {
        return CURL_INIT_ERROR;
    }

    return CURL_OK_STATUS;
}

Curl_Status Curl::Curl_Setup()
{
    if(curl == nullptr)
    {
        return CURL_SETUP_ERROR;
    }

    curl_easy_setopt(curl,CURLOPT_URL, weatherAPI);

    curl_easy_setopt(curl,CURLOPT_WRITEFUNCTION, Data::write_chunk);

    curl_easy_setopt(curl, CURLOPT_WRITEDATA,data);

    return CURL_OK_STATUS;
}

Curl_Status Curl::Curl_Perform()
{
    result = curl_easy_perform(curl);

    if(result != CURLE_OK)
    {
        return CURL_PERFORM_ERROR;
    }

    return CURL_OK_STATUS;
}

Curl::~Curl()
{
    curl_easy_cleanup(curl);

    delete[] weatherAPI;
}
