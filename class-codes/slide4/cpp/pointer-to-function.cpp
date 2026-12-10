#include <iostream>
#include <string>
using namespace std;
int add(int a, int b) {
    return a + b;
}
int subtract(int a, int b) {
    return a - b;
}
int operate(int a, int b, int (*func)(int, int)) {
    return func(a, b);
}
int main() {
    // Define a pointer to a function that takes two ints and returns an int
    int (*operation)(int, int);
    
    /*
    // Define some functions that match the signature
    // this can also be done using lambda functions in C++11 and later
    // auto add = [](int a, int b) { return a + b; };
    //auto subtract = [](int a, int b) { return a - b; };
    */

    // Assign the add function to the function pointer
    operation = add;
    cout << "Addition: " << operation(5, 3) << endl; 

    // Assign the subtract function to the function pointer
    operation = subtract;
    cout << "Subtraction: " << operation(5, 3) << endl; 

    // Using the operate function with different operations
    cout << "Operate Add: " << operate(10, 4, add) << endl; 
    cout << "Operate Subtract: " << operate(10, 4, subtract) << endl;   

    return 0;
}