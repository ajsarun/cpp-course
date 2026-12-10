#include <iostream>
using namespace std;
//void display(int val=5);
//void display(double val=5.5);
void display(int val);
void display(double val);
void display(string val);
void display(string val1, string val2);
int main() {
    display(5);
    display(5.5);
    display("Hello");
    display("Hello", "World!");
    //display(); //ambiguous call
    return 0;
}
void display(int val) {
    cout << "val = " << val << endl;
}
void display(double val) {
    cout << "val = " << val << endl;
}
void display(string val) {
    cout << "val = " << val << endl;
}
void display(string val1, string val2) {
    cout << "val1 = " << val1 << " val2 = " << val2 << endl;
}