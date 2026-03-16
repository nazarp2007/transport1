#include <iostream>
#include "Car.h"
#include "Boat.h"

using namespace std;

int main()
{
    Car car("Model S", "Tesla", 250, 2200, 4, 670, true);

    Boat boat("Sea Breeze", "Yamaha", 80, 1500, 2, 10, false);

    cout << "=== Car Information ===" << endl;
    cout << car << endl;  

    cout << "=== Boat Information ===" << endl;
    cout << boat << endl; 

    cout << "=== Moves ===" << endl;
    car.move();
    boat.move();

    return 0;
}