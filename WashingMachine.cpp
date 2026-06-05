#include <iostream>
#include "WashingMachine.h"

using namespace std;

WashingMachine::WashingMachine(
    std::string name,
    double price,
    int power)
    : HomeElectronics(name, price, power)
{
}

void WashingMachine::ShowInfo()
{
    cout << "\nWashing Machine: " << _name
        << "\nPrice: " << _price
        << "\nPower: " << _power
        << " W\n";
}
