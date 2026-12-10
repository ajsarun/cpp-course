#include <iostream>
using namespace std;
int func1() {
    static int count = 0;
    count++;
    return count; 
}
int main() {
    cout << func1() << endl;
    cout << func1() << endl;
    //cout << count << endl;
}