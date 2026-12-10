#include <iostream>
using namespace std;
int main() {
    // Integer types
    int a = 10;
    short b = 20;
    long c = 30000;
    long long d = 4000000000;
    
    // Floating-point types
    float e = 5.5f;
    double f = 10.99;
    long double g = 20.123456789;

    // Character type
    char h = 'A';

    // Boolean type
    bool i = true;

    // Output the values and their sizes
    cout << "Integer types:" << endl;
    cout << "int: " << a << ", size: " << sizeof(a) << " bytes" << endl;
    cout << "short: " << b << ", size: " << sizeof(b) << " bytes" << endl;
    cout << "long: " << c << ", size: " << sizeof(c) << " bytes" << endl;
    cout << "long long: " << d << ", size: " << sizeof(d) << " bytes" << endl;

    cout << "\nFloating-point types:" << endl;
    cout << "float: " << e << ", size: " << sizeof(e) << " bytes" << endl;
    cout << "double: " << f << ", size: " << sizeof(f) << " bytes" << endl;
    cout << "long double: " << g << ", size: " << sizeof(g) << " bytes" << endl;

    cout << "\nCharacter type:" << endl;
    cout << "char: " << h << ", size: " << sizeof(h) << " bytes" << endl;

    cout << "\nBoolean type:" << endl;
    cout << "bool: " << i << ", size: " << sizeof(i) << " bytes" << endl;

    return 0;
}