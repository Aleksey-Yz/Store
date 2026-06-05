#pragma once
#include <string>

class Electronics
{
public:
    Electronics(std::string name, double price);
    virtual ~Electronics() = default;

    virtual void ShowInfo() = 0;

protected:
    std::string _name;
    double _price;
};

