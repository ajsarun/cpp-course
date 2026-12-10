#include <iostream>
#include <typeinfo>
using namespace std;
template<typename T>
auto add(T num1, T num2) { // implicit return type
    return num1 + num2;
}   
int main() {
    // demonstrate implicit vs explicit declaration
    auto x {10};           // implicit declaration
    int y {20};           // explicit declaration    
    cout << "x: " << x << ", y: " << y << endl;
    cout << "size of x: " << sizeof(x) << ", size of y: " << sizeof(y) << endl;
    cout << "Type of x is " << typeid(x).name() << endl;
    cout << "Sum: " << add(x, y) << endl;
    cout << "Type of add(x,y) is " << typeid(add(x,y)).name() << endl;
    auto a = 5.5;         // implicit declaration as double
    auto b = 2.3;       // implicit declaration as double
    cout << "Type of add(a,b) is " << typeid(add(a,b)).name() << endl;
    // The following line would cause a compilation error due to type mismatch
    //x = "Hello";  //since C++ is statically typed language    
    return 0;
}
