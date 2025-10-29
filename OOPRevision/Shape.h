#ifndef SHAPE_H
#define SHAPE_H
#include<iostream>

class Shape{
    public:
    virtual void draw();
    virtual void area() = 0;
};

class Circle : public  Shape
{
public:
    void draw() override;
     void area()override;
};

class Rectangle : public Shape {
private:
    int width, height;

public:
    Rectangle(int w, int h);
    void area() override;
    void draw() override;
};

#endif