#pragma once
#include "PortableElectronics.h"

class Laptop : public PortableElectronics
{
public:
    Laptop(std::string name,
        double price,
        int batteryLife);

    void ShowInfo() override;
};


