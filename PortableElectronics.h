#pragma once
#include "Electronics.h"

class PortableElectronics : virtual public Electronics
{
public:
    PortableElectronics(std::string name, double price, int batteryLife);

protected:
    int _batteryLife;
};

