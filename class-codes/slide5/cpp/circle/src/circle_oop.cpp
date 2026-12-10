#include <iostream>
#include "circle.h"
using namespace std;
Circle::Circle() {
    cout << "no parameter constructor called" << endl;
    radius = 0;
}
//Circle::Circle () : radius{0} {}
//Circle::Circle() : Circle{0} {}
//Circle::Circle(double aRadius) : radius{aRadius} {}
Circle::Circle(double aRadius) {
    setRadius(aRadius); 
    cout << "parameterized constructor called" << endl;
}
Circle::~Circle() {
    cout << "goodbye" << endl;
}
void Circle::setRadius(double aRadius) {
    radius = aRadius;
} 
/*void Circle::setRadius(double radius) {
    this->radius = radius;
} */ 
double Circle::getRadius()const {
    return radius;
}
double Circle::getArea() const {
    return PI * radius * radius;
}

