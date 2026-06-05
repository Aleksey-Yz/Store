#include <iostream>
#include "Refrigerator.h"

using namespace std;

Refrigerator::Refrigerator(
    std::string name,
    double price,
    int power)
    : HomeElectronics(name, price, power)
{
}

void Refrigerator::ShowInfo()
{
    cout << "\nRefrigerator: " << _name
        << "\nPrice: " << _price
        << "\nPower: " << _power
        << " W\n";
}
