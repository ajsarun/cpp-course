#include <iostream>
using namespace std;
int x = 100;
void outer_function() {
    int x = 10;
    {
        extern int x;
        //int x;
        x = 20;
        cout << "x inside block: " << x << endl;
    }
    cout << "x outer_function: " << x << endl;
}
int main() {
    outer_function();   
    cout << "x " << x << endl;
}
