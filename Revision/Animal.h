#ifndef ANIMAL_H
#define ANIMAL_H
#include<iostream>
using namespace std;

class Animal  {
public:
    void eat() const;
};

class Dog : public Animal  {  
public:
    void bark() const;
};

#endif