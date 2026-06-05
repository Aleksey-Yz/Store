#include <iostream>
#include "Smartphone.h"

using namespace std;

Smartphone::Smartphone(
    std::string name,
    double price,
    int batteryLife)
    : Electronics(name, price),
    PortableElectronics(name, price, batteryLife)
{
}

void Smartphone::ShowInfo()
{
    cout << "\nSmartphone: " << _name
        << "\nPrice: " << _price
        << "\nBattery: " << _batteryLife
        << " hours\n";
}