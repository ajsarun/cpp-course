#include <iostream>
#include "circle.h"
using namespace std;
void processCircle();
double getUserInput(const string &prompt);
void printCircleInfo(const Circle &aCircle);    
int main() {
    processCircle(); 
    return 0;
}
void processCircle() {
    Circle myCircle;
    /*double radius;
    string prompt{"Enter radius of the circle: "};
    radius = readInput(prompt);
    myCircle.setRadius(radius);*/
    printCircleInfo(myCircle);
}
double getUserInput(string prompt) {
    double input;
    cout << prompt;
    cin >> input;
    return input;
}
void printCircleInfo(const Circle &aCircle) {
    cout << "area of the circle with radius = " << aCircle.getRadius() << " is " << aCircle.getArea() << endl;
}