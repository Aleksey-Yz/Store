#pragma once
#include "Electronics.h"

class SmartDevice : virtual public Electronics
{
public:
    SmartDevice(std::string name, double price, bool wifi);

protected:
    bool _wifi;
};

