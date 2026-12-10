#include<iostream> 
#include "foo.h"
using namespace std;
Foo::Foo() {
   value = new int[1]; 
   cout << "No parameter Constructor" << endl;
   *value = 0;
}
Foo::Foo(int val) {
   value = new int[1];
   cout << "parameterized Constructor, value is " << val << endl;
   *value = val;
}
/*Foo::Foo(const Foo &other) {
   value = new int[1];
   *value = *other.value;
   cout << "Copy constructor, value is " << *value << endl;
}*/
Foo::~Foo() {
   cout << "Destructor, value is " << *value << endl;
   delete value;
}
int Foo::getValue() {
   return *value;
}
void Foo::setValue (int val) {
   *value = val;
}



