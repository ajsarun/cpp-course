#include <iostream>
#include <string>
using namespace std;
const size_t SIZE {20};
const size_t COLS {3};
const size_t ROWS {5};
void printArray(const string &name, const int array[], size_t size);
void printMatrix(const string &name, const  int matrix[][COLS], size_t rows, size_t cols);
int main() {
    int arr[SIZE] {0,1,2,3,4,5,6,7,8,9};
    int matrix[ROWS][COLS] {{10,11,12}, {13,14,15}};
    printArray("arr", &arr[5], 15);
    printMatrix("matrix", &matrix[1], ROWS-1, COLS);
    printArray("part_marix", &matrix[1][0], 6);
    return 0;
}
void printArray(const string &name, const int array[], size_t size) {
    for(int i {0}; i < size; i++) {
        cout << name << "[" <<  i << "] = " << array[i] << endl;
    }
}
void printMatrix(const string &name, const  int matrix[][COLS], size_t rows, size_t cols) {
    for (int i {0}; i < rows; i++) {
        for (int j {0}; j < cols; j++) {
            cout << name << "[" <<  i << "][" << j << "] = " << matrix[i][j] << endl;
        }
    }
}