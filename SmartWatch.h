#pragma once
#include "PortableElectronics.h"
#include "SmartDevice.h"

class SmartWatch :
    public PortableElectronics,
    public SmartDevice
{
public:
    SmartWatch(std::string name,
        double price,
        int batteryLife,
        bool wifi);

    void ShowInfo() override;
};

