#include <iostream>
#include <string>
using namespace std;
int main() {
    
    string s1;
    string s2 {"John"};
    string s3 {s2};
    string s4;    
    s1 = "C++";
    s2 = "is good";
    s3 = s1 + " " + s2 + " OK";
    //cout << s3 << endl;
    //s3 = "C++ " + " is good"; //this is illegal
    //s4 = "Hello "  + " " + s3; //this is illegal
    return 0;
}