#include <iostream>
using namespace std;
int main(int argc, char *argv[]) {
    //command line arguments are example of jagged array
    for (int i = 0; i < argc; ++i) {
        cout << "Argument " << i << " is " << argv[i] << endl;
    }
    return 0;
}