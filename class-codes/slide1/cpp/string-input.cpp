#include <iostream>
#include <string>
using namespace std;
int main() {
    /*string firstStr, secondStr;
    int number{0};
    cout << "enter your first string and second string separated by space ";
    cin >> firstStr >> secondStr;
    cout << "Your String is " << firstStr + " " + secondStr << endl;
    */
    string name;
    string address;
    cout << "Enter your full name ";
    cin >> name;
    //getline(cin, name);
    cout << "Hello " << name << endl;
    //getline(cin, address); //clear the previous input buffer
    cout << "Enter your address ";
    cin >> address;
    //getline(cin, address);
    cout << "Your address is " << address << endl;
    
} 