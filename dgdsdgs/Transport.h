#pragma once
#include <iostream>
#include <string>
using namespace std;

class Transport
{
protected:
    std::string name;
    std::string manufacturer;
    int maxSpeed;
    int weight;

public:
    Transport();
    Transport(std::string name, std::string manufacturer, int maxSpeed, int weight);
    virtual ~Transport();

    virtual void move() const = 0;

    std::string getName() const;
    std::string getManufacturer() const;
    int getMaxSpeed() const;
    int getWeight() const;

    friend ostream& operator<<(ostream& os, const Transport& t);
};