#include "Complex.h"
#include<iostream>
using namespace std;

Complex::Complex(int r, int i ): real(r), imag(i){}


Complex Complex::operator+(const Complex& c) {
        return Complex(real + c.real, imag + c.imag);
    }

void Complex::display() { std::cout << real << " + " << imag << "i\n"; }

