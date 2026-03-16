#pragma once
#include <iostream>

#include "Transport.h"
using namespace std;

class Car : virtual public Transport
{
private:
    int wheels;
    int horsepower;
    bool electric;

public:
    Car();
    Car(std::string name, std::string manufacturer, int maxSpeed, int weight,
        int wheels, int horsepower, bool electric);

    void move() const override;

    int getWheels() const;
    int getHorsepower() const;
    bool isElectric() const;

    friend ostream& operator<<(ostream& os, const Car& c);
};
