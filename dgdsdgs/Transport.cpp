#include "Transport.h"

Transport::Transport() :name(""), manufacturer(""), maxSpeed(0), weight(0) {}

Transport::Transport(std::string name, std::string manufacturer, int maxSpeed, int weight)
{
    this->name = name;
    this->manufacturer = manufacturer;
    this->maxSpeed = maxSpeed;
    this->weight = weight;
}

Transport::~Transport() {}

std::string Transport::getName() const
{
    return name;
}

std::string Transport::getManufacturer() const
{
    return manufacturer;
}

int Transport::getMaxSpeed() const
{
    return maxSpeed;
}

int Transport::getWeight() const
{
    return weight;
}

ostream& operator<<(ostream& os, const Transport& t)
{
    os << "Name: " << t.name << endl;
    os << "Manufacturer: " << t.manufacturer << endl;
    os << "Max speed: " << t.maxSpeed << endl;
    os << "Weight: " << t.weight << endl;

    return os;
}