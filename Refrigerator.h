#pragma once
#include "HomeElectronics.h"

class Refrigerator : public HomeElectronics
{
public:
    Refrigerator(std::string name,
        double price,
        int power);

    void ShowInfo() override;
};

