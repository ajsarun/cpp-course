#include <iostream>
using namespace std;
void func(int a, int b=5, double c=5.5);
int main() {
    func(5);
    func(6,7);
    func(7,8,9.0);
    return 0;
}
void func(int a, int b, double c) {
    cout << "a = " << a << " b = " << b << " c = " << c << endl;
}