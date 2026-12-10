#include <iostream>
#include <cmath>
using namespace std;
void displayResult(double result);
int main() {
    const double PI {3.14159};
    double result{};
    result = sqrt(16);
    displayResult(result);
    result = pow (2.0, 3.0);
    displayResult(result);
    result = log10(100.0);
    displayResult(result);
    result = exp(2.0);
    displayResult(result);
    result = log(exp(2.0));
    displayResult(result);
    result = floor(14.5);
    displayResult(result);
    result = ceil(14.5);
    displayResult(result);
    result = round(14.5);
    displayResult(result);
    return 0;
}
void displayResult(double result) {
    cout << "The result is = " << result << endl;
}