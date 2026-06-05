#pragma once
#include "Electronics.h"

class HomeElectronics : public Electronics
{
public:
    HomeElectronics(std::string name, double price, int power);

protected:
    int _power;
};


