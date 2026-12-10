#include <iostream>
using namespace std;
int main() {
    int *p, *q;
    p = new int[5];
    for (int i =0; i < 5; i++) {
        p[i] = i;
    }
    q = p;
    for (int i =0; i < 5; i++) {
        cout << q[i] << " ";
    }
    cout << endl;
    delete[] p;
    for (int i =0; i < 5; i++) {
        cout << q[i] << " ";
    }
    cout << endl;
    return 0;
}