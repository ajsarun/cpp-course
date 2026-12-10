#include <iostream>
using namespace std;
int main() {
    int x[] {1,2,3,4};
    int *p, *q;
    p = x;
    q = p;
    //cout << "sizof(int) = " << sizeof(int) << endl;
    //cout << "address of x is " << x << " value of p is " << p << endl;
    cout << "address of x[0] is " << &x[0] << " value of p is " << p << endl; 
    //cout << "x[0] = " << x[0] << "  *p = " << *p << endl;
    //cout << "address of x[1] is " << &x[1] << " value of p+1 is " << p+1 << endl;
    //cout << "address of x[2] is " << &x[2] << " value of p+2 is " << p+2 << endl;
    //cout << "x[1] = " << x[1] << "  *(p+1) = " << *(p+1) << endl;
    p += 2;
    //cout << "address of x is " << x << " value of p is " << p << endl;
    cout << "p - q = " << p - q << endl;
    return 0;
}