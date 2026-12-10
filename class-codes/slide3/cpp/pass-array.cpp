#include <iostream>
#include <string>
using namespace std;
const size_t SIZE {4};
const size_t ROWS {2};
const size_t COLS {3};

void printArray(const string &name, const int array[], size_t size);
void inputArray(const string &name, int array[], size_t size);
void inputMatricx(const string &name, int matrix[][COLS], size_t rows, size_t cols);
void printMatrix(const string &name, const  int matrix[][COLS], size_t rows, size_t cols);
int main() {
    int array[]{1,2,3,4};
    int marix[ROWS][COLS] {{1,2,3}, {4,5,6}};
    inputArray("array", array, 4);
    printArray("array", array, 4);
    inputMatricx("matrix", marix, ROWS, COLS);
    printMatrix("matrix", marix, ROWS, COLS);
    return 0;
}

void printArray(const string &name, const int array[], size_t size) {
    for(int i {0}; i < size; i++) {
        cout << name << "[" <<  i << "] = " << array[i] << endl;
    }

}
void inputArray(const string &name, int array[], size_t size) {
    for (int i {0}; i < size; i++) {
        cout << "Enter " << name <<  "[" <<  i << "]: ";
        cin >> array[i];
    }
}
void inputMatricx(const string &name, int matrix[][COLS], size_t rows, size_t cols) {
    for (int i {0}; i < rows; i++) {
        for (int j {0}; j < cols; j++) {
            cout << "Enter " << name <<  "[" <<  i << "][" << j << "]: ";
            cin >> matrix[i][j];
        }
    }
}
void printMatrix(const string &name, const  int matrix[][COLS], size_t rows, size_t cols) {
    for (int i {0}; i < rows; i++) {
        for (int j {0}; j < cols; j++) {
            cout << name << "[" <<  i << "][" << j << "] = " << matrix[i][j] << endl;
        }
    }
}
