#ifndef DATA_H
#define DATA_H

#include "DataAbstract.h"

class Data : public DataAbstract
{
public:
    Data();
    char* GetResponse() override;
    static size_t write_chunk(void* data,
                              size_t size,
                              size_t nmemb,
                              void* userdata);
    ~Data();

};

#endif // DATA_H
