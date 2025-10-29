#include "Shape.h"
using namespace std;

void Shape::draw(){
    cout<<"Draw Shape"<<endl;
}

void Circle::draw() {
    cout<<"Draw Circle"<<endl;
}
void Circle::area(){
    cout<<"Area of Circle"<<endl;

}

Rectangle::Rectangle(int w, int h): width(w), height(h) {}
// or
// Rectangle::Rectangle(int w, int h){
//     this->width =w;
//     this-> height =h;
// }

void Rectangle::draw() {
    cout<<"Draw Circle"<<endl;
}
void Rectangle::area(){
    cout << "Area = " << width * height << endl;

}