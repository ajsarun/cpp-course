#include <iostream>
using namespace std;
int main() {
    int a = 6, b = 5, c = -3;
    if (a < b + 3 <= c+10) {
    //if (a < b + 3 && b+3 <= c+10) {
        cout << "Hello" << endl;
    } else {
        cout << "World" << endl;

    }
    return 0;
}