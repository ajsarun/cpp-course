#include <iostream>
using namespace std;
int main() {
    int a = 5;
    cout << "Initial value of a: " << a << endl;
    // Post-increment
    cout << "Post-increment a++: " << a++ << endl; // Outputs 5, then a becomes 6
    cout << "Value of a after post-increment: " << a << endl; //
    // Pre-increment
    cout << "Pre-increment ++a: " << ++a << endl; // a becomes 7, then outputs 7
    // Post-decrement
    cout << "Post-decrement a--: " << a-- << endl; // Outputs 7, then a becomes 6
    cout << "Value of a after post-decrement: " << a << endl; //
    // Pre-decrement
    cout << "Pre-decrement --a: " << --a << endl; // a
    cout << "Value of a after pre-decrement: " << a << endl; //
    /*int b = 10;
    b = a++ + ++a; 
    cout << "Value of b after complex expression b = a++ + ++a: " << b << endl;
    cout << "Final value of a: " << a << endl;*/ 
    return 0;
}