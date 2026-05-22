#ifndef CURL_H
#define CURL_H
/*--------------------------------------------------------------------------*/
/*                            Curl - Header File                            */
/*--------------------------------------------------------------------------*/

/*--------------------------------------------------------------------------*/
/*  Author      : Abdelrahman Ashraf Gomaa                                  */
/*  Specialty   : Embedded Systems                                          */
/*  File Name   : Curl.h                                                    */
/*  Description : Handles HTTP requests using libcurl.                      */
/*  Date        : 20 May 2026                                               */
/*  Version     : 1.0                                                       */
/*  LinkedIn    : https://www.linkedin.com/in/abdelrhman-ashraf-601406316/  */
/*--------------------------------------------------------------------------*/


#include "CurlAbstract.h"
#include "../Data/DataAbstract.h"

#include <string>

class Curl : public CurlAbstract
{
private:

    DataAbstract* data;

public:

    Curl(std::string latitude,std::string longitude,DataAbstract* dataObj);
    Curl_Status Curl_Init() override;
    Curl_Status Curl_Setup() override;
    Curl_Status Curl_Perform() override;
    ~Curl();
};


#endif // CURL_H
