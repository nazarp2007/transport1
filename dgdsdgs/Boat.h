#pragma once

#include "Transport.h"

class Boat : virtual public Transport
{
private:
    int propellers;
    int capacity;
    bool hasSails;

public:
    Boat();
    Boat(std::string name, std::string manufacturer, int maxSpeed, int weight,
        int propellers, int capacity, bool hasSails);

    void move() const override;

    int getPropellers() const;
    int getCapacity() const;
    bool sails() const;

    friend ostream& operator<<(ostream& os, const Boat& b);
};