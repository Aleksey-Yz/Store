#pragma once
#include "HomeElectronics.h"

class WashingMachine : public HomeElectronics
{
public:
    WashingMachine(std::string name,
        double price,
        int power);

    void ShowInfo() override;
};

