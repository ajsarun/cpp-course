#include <iostream>
using namespace std;
int main() {
   int a = 10; 
   int b = 20;
   double result = static_cast<double>(a) / b;
   cout << "Result of division: " << result << endl;
   return 0;
}