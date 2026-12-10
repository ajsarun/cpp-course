#include <iostream>
using namespace std;
const size_t MAXCOLS = 20;
const size_t MAXROWS = 2;
int main() {
    int i,j;
   	int (*a)[MAXCOLS]; // pointer to group of  array of MAXCOLS integers
    // allocate memory for 2D array
    // actually this is rectangular 2D array
    a = new int[MAXROWS][MAXCOLS];
   	if (a == nullptr) {
        cout << "Memory allocation failed" << endl;
        return 1;
    }
    for(i = 0; i < MAXROWS; ++i) {
   		for (j = 0; j < MAXCOLS; ++j) {
   			*(*(a+i)+ j ) = j; //a[i][j] = j
        }
    }
    for(i = 0; i < MAXROWS; ++i) {
   		for (j = 0; j < MAXCOLS; ++j) {
   			cout << *(*(a+i)+ j ) << " "; //a[i][j]
        }
        cout << endl;
    }
    delete [] a;
    return 0;
}