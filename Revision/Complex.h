#ifndef COMPLEX_H
#define COMPLEX_H


class Complex {
    int real, imag;
public:
    Complex(int r, int i) ;

    Complex operator+(const Complex& c) ;

    void display() ;
};

#endif