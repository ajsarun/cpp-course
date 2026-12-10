#include <iostream>
using namespace std;
void swap(int &a, int &b) {
   int temp = a;
   a = b;
   b = temp;
}
int main() {
   int a = 3, b = 4;
   //swap(a, b);
   //cout << "a = " << a << " b = " << b << endl;
   
   int &refA = a; //reference is a pointer constant
   a = 9;
   cout << refA << endl;
   a = 12;
   cout << refA << endl;
   refA = b;
   b = 7;
   cout << refA << endl;
   cout << a << endl;
   
   // Using pointers to achieve the same swap
   /*
   int *pa = &a;
   int *pb = &b;
   swap(*pa, *pb); // dereference pointers to get values, and pass by reference
   cout << "a = " << a << " b = " << b << endl;
   */
   return 0;
}