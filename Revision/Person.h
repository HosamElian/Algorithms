#ifndef PERSON_H
#define PERSON_H

#include <string>


class Person
{

private:
    int Id;
public:
    std::string Name;
    void HowIAM();
    void setId(const int& id);
    int getId() const;
    Person(const std::string& n);
    ~Person();
};



#endif