/*--------------------------------------------------------------------------*/
/*                             Data - Source File                           */
/*--------------------------------------------------------------------------*/

/*--------------------------------------------------------------------------*/
/*  Author      : Abdelrahman Ashraf Gomaa                                  */
/*  Specialty   : Embedded Systems                                          */
/*  File Name   : Data.cpp                                                  */
/*  Description : Handles storing and managing CURL response data.          */
/*  Date        : 20 May 2026                                               */
/*  Version     : 1.0                                                       */
/*  LinkedIn    : https://www.linkedin.com/in/abdelrhman-ashraf-601406316/  */
/*--------------------------------------------------------------------------*/


#include "Data.h"
#include <cstring>



Data::Data()
{
    Response = nullptr;
    size = 0;
}



char* Data::GetResponse()
{
    return Response;
}


/**
 * @brief description : CURL callback function used to receive downloaded data.
 * @parameters :
 *      @param1   : data      : Pointer to received data chunk.
 *      @param2   : size      : Size of each data element.
 *      @param3   : nmemb     : Number of data elements.
 *      @param4   : userdata  : Pointer to Data object.
 * @return value  size_t  : Number of bytes processed.
 */

size_t Data::write_chunk(void* data,
                         size_t size,
                         size_t nmemb,
                         void* userdata)
{
    size_t realSize = size * nmemb;
    Data* mem = static_cast<Data*>(userdata);
    char* ptr = new char[mem->size + realSize + 1];

    if(mem->Response != nullptr)
    {
        memcpy(ptr,
               mem->Response,
               mem->size);

        delete[] mem->Response;
    }

    memcpy(ptr + mem->size,
           data,
           realSize);

    mem->size += realSize;

    ptr[mem->size] = '\0';

    mem->Response = ptr;

    return realSize;

}


Data::~Data()
{
    delete[] Response;
}
























