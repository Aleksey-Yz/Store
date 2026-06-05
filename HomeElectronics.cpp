#include "HomeElectronics.h"

HomeElectronics::HomeElectronics(
    std::string name,
    double price,
    int power)
    : Electronics(name, price),
    _power(power)
{
}