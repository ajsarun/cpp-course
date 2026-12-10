void processCircle();
#include <iostream>
#include "circle.h"
using namespace std;
double readInput(string prompt);
void printCircleInfo(const Circle *aCircle);  
int main() {
    processCircle(); 
    return 0;
}
void processCircle() {
    Circle myCircle;
    Circle myCircle1(3);
    Circle myCircle2(4);
    printCircleInfo(&myCircle);
    printCircleInfo(&myCircle1);
    printCircleInfo(&myCircle2);
    cout << "numCircles = " << myCircle.getNumCircles() << endl;
    cout << "numCircles = " << myCircle1.getNumCircles() << endl;
    cout << "numCircles = " << myCircle2.getNumCircles() << endl;
    cout << "numCircles = " << Circle::getNumCircles() << endl;
}
double readInput(string prompt) {
    double input;
    cout << prompt;
    cin >> input;
    return input;
}
void printCircleInfo(const Circle *aCircle) {
    cout << "area of the circle with radius = " << aCircle->getRadius() << " is " << aCircle->getArea() << endl;
}
