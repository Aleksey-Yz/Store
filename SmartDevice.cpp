#include "SmartDevice.h"

SmartDevice::SmartDevice(
    std::string name,
    double price,
    bool wifi)
    : Electronics(name, price),
    _wifi(wifi)
{
}
