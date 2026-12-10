#include <iostream>
#include "foo.h"
using namespace std;
void func1(Foo obj) {
    //cout << obj.getValue() << endl;
}
Foo func2(int val) {
    Foo obj(6);
    return obj; 
}
int main() {
    //Foo obj(5);
    //func1(obj); 
   //Foo obj2{obj}; 
   Foo obj1 = func2(5);
}
