#include <iostream>
using namespace std;
int main() {
    int a = 0, b = 5;
    //if ((13 * a) && (++b/13-1))
    if ((13 * a) & (++b/13-1))
        ;
    cout << "b: " << b << endl;
}