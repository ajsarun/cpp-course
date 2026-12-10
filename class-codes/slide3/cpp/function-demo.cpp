#include <iostream>
#include<string>
using namespace std;
double fahrenheitTocelsius(double fahrenheit);
string getUserInput(string prompt);
void printOutput(double fahrenheit, double celsius);
int main() {
    double fahrenheit = stod(getUserInput("Please enter degree in fahrenheit "));
    double celsius = fahrenheitTocelsius(fahrenheit);
    printOutput(fahrenheit, celsius);
    return 0;
}
string getUserInput(string prompt) {
    string input;
    cout << prompt;
    getline(cin, input);
    return input;
}

void printOutput(double fahrenheit, double celsius) {
    cout << fahrenheit << " Fahrenheit = " << celsius << " Celsius\n";
}
double fahrenheitTocelsius(double fahrenheit) {
    double celsius;
    celsius = (5.0/9.0) *(fahrenheit - 32);
    return celsius;
}

