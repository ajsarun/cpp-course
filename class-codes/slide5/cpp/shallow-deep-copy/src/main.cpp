#include <iostream>
#include "foo.h"
using namespace std;
void func1(Foo &obj) {
    cout << obj.getValue() << endl;
}
Foo func2(int val) {
    Foo obj(val);
    return obj; 
}
int main() {
   Foo obj(5);
   func1(obj);
   //Foo obj1 = obj;
   //obj.setValue(6);
   //cout << "obj1 value = " << obj1.getValue() << " obj value = " << obj.getValue() << endl;  
}