#include <iostream>
using namespace std;
const size_t ROWS {2};
const size_t COLS {4};
int main() {
    int matrixA[][COLS] {{1,2,3,4}, {5,6,7,8}};
    for (size_t i{0}; i < ROWS; i++) {
        for(size_t j{0}; j < COLS; j++) {
            cout << matrixA[i][j] << " ";            
        }
        cout << endl;
    }
    /*
    int matrixB[][COLS] {{1,2,3},{5,6,7,8}};
    for (size_t i{0}; i < ROWS; i++) {
        for(size_t j{0}; j < COLS; j++) {
            cout << matrixB[i][j] << " ";            
        }
        cout << endl;
    }
    */

    /*
    int matrixC[ROWS][COLS] {{1,2,3,4}};
    for (size_t i{0}; i < ROWS; i++) {
        for(size_t j{0}; j < COLS; j++) {
            cout << matrixC[i][j] << " ";            
        }
        cout << endl;
    }
    */
    return 0;
}