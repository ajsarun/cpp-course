#include <iostream>
#include <string>
using namespace std;
int main() {
    /*
    string str{"Hello "};
    string name {"John"};
    cout << "name = " << name << endl;
    name = "Jane";
    cout << "name = " << name << endl;
    str = str + name;
    cout << "str = " << str << endl;
    cout << str.length() << endl;
    */
   
    //access characters
    /*string str{"hello "};
    for (char c: str) {
        cout << c << " ";
    }
    cout << endl;
    for (size_t i: str) {
        cout << i << " ";
    }
    cout << endl;
    for(size_t i{0}; i < str.length(); i++) {
        cout << str[i] << " " << str.at(i) << endl;
    }*/
    
    
    /*string str = "abc";
    string name = "xyz";
    if (str == name) {
        cout << "equal" << endl;
    }
    else if (str > name) {
        cout << "greater than" << endl;
    }
    else {
        cout << "less than" << endl;
    }*/
    /*
    string str = "12345";
    int a = stoi(str);
    cout << a + 1 << endl;
    */
    
    
    string str = "ABC";
    //cout << str << endl; 
    //cout << str.length() << endl;
    //cout << str[0] << " " << str.at(0) << endl;
    //cout << str[3] << endl;
    //cout << str.at(3) << endl; //throws an exception if out of bound
    
       //cpp string is mutable
    
   
    str[0] = 'Y';
    str.at(1) = 'Z';  
    cout << "str = " << str << endl;
   
      
    return 0;
}