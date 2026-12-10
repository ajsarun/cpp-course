#include <iostream>
using namespace std;
void func1(int);
int main() {
    int value {5};
    cout << "value = " << value << endl;
    func1(value);
    cout << "value = " << value << endl;
    return 0;
}
void func1(int value) {
    value = 6;
}