#include <iostream>
using namespace std;
const size_t MAXCOLS = 20;
const size_t MAXROWS = 2;
int main() {
    int i,j;
   	int *a[MAXROWS]; // array of pointers to integer
    //actually this is jagged 2D array
   	for (i = 0; i < MAXROWS; ++i) {
       	a[i] = new int[MAXCOLS];
        if (a[i] == nullptr) {
            cout << "Memory allocation failed" << endl;
            return 1;
        }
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
    for (i = 0; i < MAXROWS; ++i) {
        delete [] a[i];
    }
    
    return 0;
}
