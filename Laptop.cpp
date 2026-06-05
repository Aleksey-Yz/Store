#include <iostream>
#include "Laptop.h"

using namespace std;

Laptop::Laptop(
    std::string name,
    double price,
    int batteryLife)
    : Electronics(name, price),
    PortableElectronics(name, price, batteryLife)
{
}

void Laptop::ShowInfo()
{
    cout << "\nLaptop: " << _name
        << "\nPrice: " << _price
        << "\nBattery: " << _batteryLife
        << " hours\n";
}
