#ifndef CAR_H
#define CAR_H

#include <string>

class Car {
public:
    std::string brand;
    int year;
    Car(const std::string& brand, int year); 
    void start() const;
};

#endif