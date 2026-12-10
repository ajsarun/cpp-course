#include<iostream>
#include "foo.h" 
using namespace std;
Foo::Foo() {
   cout << "No parameter Constructor" << endl;
   value = 0;
}
Foo:: Foo(int val) {
   cout << "parameterized Constructor, value is " << val << endl;
   value = val;
}
Foo::Foo(const Foo &other): value{other.value} {
   cout << "Copy constructor, value is " << value << endl;
}
Foo::~Foo() {
   cout << "Destructor, value is " << value << endl;
}
int Foo::getValue() {
   return value;
}
