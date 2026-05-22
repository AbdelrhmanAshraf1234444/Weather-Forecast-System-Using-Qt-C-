#ifndef CURLABSTRACT_H
#define CURLABSTRACT_H

#include <curl/curl.h>


enum Curl_Status
{
    CURL_OK_STATUS,
    CURL_INIT_ERROR,
    CURL_SETUP_ERROR,
    CURL_PERFORM_ERROR
};

class CurlAbstract
{
protected:

    CURL* curl;
    CURLcode result;
    char* weatherAPI;

public:

    virtual Curl_Status Curl_Init() = 0;
    virtual Curl_Status Curl_Setup() = 0;
    virtual Curl_Status Curl_Perform() = 0;
    virtual ~CurlAbstract() {}

};

#endif // CURLABSTRACT_H
