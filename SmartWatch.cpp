#include <iostream>
#include "SmartWatch.h"

using namespace std;

SmartWatch::SmartWatch(
    std::string name,
    double price,
    int batteryLife,
    bool wifi)
    : Electronics(name, price),
    PortableElectronics(name, price, batteryLife),
    SmartDevice(name, price, wifi)
{
}

void SmartWatch::ShowInfo()
{
    cout << "\nSmart Watch: " << _name
        << "\nPrice: " << _price
        << "\nBattery: " << _batteryLife
        << " hours"
        << "\nWi-Fi: "
        << (_wifi ? "Yes" : "No")
        << endl;
}
