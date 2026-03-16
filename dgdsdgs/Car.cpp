#include "Car.h"
#include <iostream>
using namespace std;

Car::Car() :Transport(), wheels(0), horsepower(0), electric(0) {}

Car::Car(std::string name, std::string manufacturer, int maxSpeed, int weight,
    int wheels, int horsepower, bool electric)
    : Transport(name, manufacturer, maxSpeed, weight)
{
    this->wheels = wheels;
    this->horsepower = horsepower;
    this->electric = electric;
}

void Car::move() const
{
    std::cout << name << " drives on the road with speed "
        << maxSpeed << " km/h" << std::endl;
}

int Car::getWheels() const
{
    return wheels;
}

int Car::getHorsepower() const
{
    return horsepower;
}

bool Car::isElectric() const
{
    return electric;
}

ostream& operator<<(ostream& os, const Car& c)
{
    os << "Name: " << c.getName() << endl;
    os << "Manufacturer: " << c.getManufacturer() << endl;
    os << "Max speed: " << c.getMaxSpeed() << endl;
    os << "Weight: " << c.getWeight() << endl;

    os << "Wheels: " << c.getWheels() << endl;
    os << "Horsepower: " << c.getHorsepower() << endl;
    os << "Electric: " << (c.isElectric() ? "Yes" : "No") << endl;

    return os;
}