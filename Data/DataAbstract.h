#ifndef DATAABSTRACT_H
#define DATAABSTRACT_H

#include <cstddef>

class DataAbstract
{
protected:
    char* Response;
    size_t size;

public:

    virtual char* GetResponse() = 0;

    virtual ~DataAbstract() {}
};

#endif // DATAABSTRACT_H
