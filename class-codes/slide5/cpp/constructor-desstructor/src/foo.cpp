#include<iostream> 
#include "foo.h"
using namespace std;
Foo::Foo() {
   cout << "No parameter Constructor" << endl;
}
Foo::Foo(int val) {
   cout << "parameterized Constructor, value is " << val << endl;
}
Foo:: ~Foo() {
   cout << "Destructor" << endl;
}



