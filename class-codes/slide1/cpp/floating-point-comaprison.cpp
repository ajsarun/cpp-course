#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
/*
### Floating Point
* Model real numbers, but only as approximations
* Languages for scientific use support at least two floating-point types (e.g., float and double; sometimes more
* IEEE Floating-Point Standard 754
*/
int main() {
    double a = 0.1, b = 0.2; 
    double c = a + b;
    if (c == 0.3) {
        cout << "Equal" << endl;
    } else {
        cout << "Not Equal" << endl;    
    }    
    //cout << setprecision(17) << "c  = " << c << endl;
    //how to properly compare floating point numbers
    /*
    double epsilon = 0.00001; //define a small threshold   
    if (fabs(c - 0.3) < epsilon) {
        cout << "Equal within threshold" << endl;
    } else {
        cout << "Not Equal within threshold" << endl;    
    }
    */
    return 0;
}