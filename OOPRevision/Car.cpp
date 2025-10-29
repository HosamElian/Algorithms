#include "Car.h"
#include <iostream>

using std::cout;
using std::endl;

Car::Car(const std::string& brand, int year) : brand(brand), year(year) {
    cout << "Car object created: " << brand << " (" << year << ")" << endl;
}

void Car::start() const
{
    cout << brand << " is starting..." << endl;
}
//  define the global object (actual creation)
Car globalCar("Toyota", 2020);