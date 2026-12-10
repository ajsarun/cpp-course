#include <iostream>
using namespace std;
int main() {
    int x {25};
    int *p;
    p = &x;
    cout << "address of x is " << &x << " value of p is " << p << endl; 
    cout << "x = " << x << "  *p = " << *p << endl;
    *p = 55;
    cout << "x = " << x << " *p = " << *p << endl;
    return 0;
}