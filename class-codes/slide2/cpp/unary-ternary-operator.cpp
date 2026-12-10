#include <iostream>
using namespace std;
int main() {
    int a = 10;
    int b = 20;

    // Unary operator example
    int negA = -a; // Negation
    cout << "Negation of a: " << negA << endl;

    // Ternary operator example
    int maxVal = (a > b) ? a : b; // Find maximum
    cout << "Maximum value between a and b: " << maxVal << endl;

    return 0;
}