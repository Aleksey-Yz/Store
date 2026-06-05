#include "PortableElectronics.h"

PortableElectronics::PortableElectronics(
    std::string name,
    double price,
    int batteryLife)
    : Electronics(name, price),
    _batteryLife(batteryLife)
{
}
