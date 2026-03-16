#include "Boat.h"
#include <iostream>
using namespace std;

Boat::Boat() :Transport(), propellers(0), capacity(0), hasSails(0) {}

Boat::Boat(std::string name, std::string manufacturer, int maxSpeed, int weight,
    int propellers, int capacity, bool hasSails)
    : Transport(name, manufacturer, maxSpeed, weight)
{
    this->propellers = propellers;
    this->capacity = capacity;
    this->hasSails = hasSails;
}

void Boat::move() const
{
    std::cout << name << " moves on water with speed "
        << maxSpeed << " knots" << std::endl;
}

int Boat::getPropellers() const
{
    return propellers;
}

int Boat::getCapacity() const
{
    return capacity;
}

bool Boat::sails() const
{
    return hasSails;
}

ostream& operator<<(ostream& os, const Boat& b)
{
    // Використовуємо геттери Transport
    os << "Name: " << b.getName() << endl;
    os << "Manufacturer: " << b.getManufacturer() << endl;
    os << "Max speed: " << b.getMaxSpeed() << endl;
    os << "Weight: " << b.getWeight() << endl;

    // Поля Boat
    os << "Propellers: " << b.getPropellers() << endl;
    os << "Capacity: " << b.getCapacity() << endl;
    os << "Sails: " << (b.sails() ? "Yes" : "No") << endl;

    return os;
}