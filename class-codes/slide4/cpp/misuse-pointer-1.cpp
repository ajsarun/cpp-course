#include <iostream>
using namespace std;
int main() {
    int x, *p;
    x = 10;
    *p = x;
    cout << "Value of x is " << *p << endl;
    return 0;
}
