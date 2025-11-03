#include<iostream>
#include "Person.h"

Person::Person(const std::string& n) : Name(n){
    std::cout<<"User: " << Name<<std::endl;
    Id = 0;
}

int Person::getId() const{
    return Id;
}

void Person::setId(const int& id){
    this-> Id = id;
}
void Person::HowIAM(){
    std::cout<<"I am :" << Name<<" with Id:"<< Id<<std::endl;
    
}

Person::~Person()
{
        std::cout<<"User: " << Name << " destroyed\n";

}
  