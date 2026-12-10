#include <iostream>
using namespace std;
main() {
    int x {25};
    int *p, *q;
    p = &x;
    q = p;
    cout << "address of x is " << &x << " value of p is " << p << " value of q is " << q << endl;
    if (p == q) {
        cout << "Equal" << endl;
    }
    cout << "x = " << x << "  *p = " << *p << "  *q = " << *q << endl;
    *p = 55;
    cout << "x = " << x << "  *p = " << *p << "  *q = " << *q << endl;
    
    return 0;
}