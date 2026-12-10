#include <iostream>
using namespace std;
int main() {
    int *p, a[10];
    int i =0;
    p= a;
    // assign values to array using pointer
    for(i = 0; i < 10; i++) {
      *(p+i) = i;
    }
    // assign values to array using array subscript
    for(i = 0; i < 10; i++) {
      p[i] = i;
    }
    // print values using array subscript
    for(i =0; i < 10; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    // print values using pointer arithmetic
    for(i =0; i < 10; i++) {
        cout << *(a+i) << " ";
    }
    cout << endl;
    // array is pointer constant
    /*
    cout << "Address of a is " << a << " Value of p is " << p << endl;
    p = p + 1;
    cout << "Address of a is " << a << " Value of p is " << p << endl;
    //we cannot do this
    //a = a + 1;
    */
    return 0;
}