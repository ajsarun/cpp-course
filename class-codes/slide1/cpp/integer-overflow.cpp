#include <iostream>
using namespace std;
int main() {
    short a;
    unsigned short b;
    a = 32767; // Maximum value for signed short
    b = 65535; // Maximum value for unsigned short
    cout << "Initial values:" << endl;
    cout << "Signed short a: " << a << endl;
    cout << "Unsigned short b: " << b << endl;
    a += 1; // This will cause overflow for signed short
    b += 1; // This will cause overflow for unsigned short
    cout << "After overflow:" << endl;
    cout << "Signed short a: " << a << endl; // Undefined behavior, typically
    cout << "Unsigned short b: " << b << endl; // Wraps around to 0    
    return 0;
}