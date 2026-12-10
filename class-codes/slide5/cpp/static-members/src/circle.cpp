#include <iostream>
#include "circle.h"
using namespace std;

Circle::Circle() : Circle{0} {}
Circle::Circle (double aRadius) : radius{aRadius} {
    numCircles++;
}
Circle::~Circle() {
    cout << "goodbye" << endl;
}
void Circle::setRadius(double aRadius) {
    radius = aRadius;
} 
int Circle::getNumCircles(){
    return numCircles;
}   
double Circle::getRadius() const {
    return radius;
}
double Circle::getArea() const {
    return PI * radius * radius;
}

int Circle::numCircles{0};


