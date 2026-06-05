#pragma once
#include "PortableElectronics.h"

class Smartphone : public PortableElectronics
{
public:
    Smartphone(std::string name,
        double price,
        int batteryLife);

    void ShowInfo() override;
};

