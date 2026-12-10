#include <iostream>
#include <string>
using namespace std;
struct TwoDArray {
    int *data;
    int rows;
    int cols;
};
TwoDArray create2DArray(int rows, int cols);
void delete2DArray(TwoDArray &array);
void fill2DArray(TwoDArray &array);
void print2DArray(const TwoDArray &array);
int getIndex(int row, int col, int totalCols);
void setElement(TwoDArray &array, int row, int col, int value);
int getElement(const TwoDArray &array, int row, int col);
string getUserInput(string prompt);
int main() {
    TwoDArray array;
    int rows, cols;
    rows = stoi(getUserInput("Enter number of rows: "));   
    cols = stoi(getUserInput("Enter number of columns: "));
    array = create2DArray(rows, cols);
    if (array.data == nullptr) {
        cout << "Memory allocation failed" << endl;
        return 1;
    }
    fill2DArray(array);
    print2DArray(array);
    delete2DArray(array);
    return 0;
}
string getUserInput(string prompt) {
    string input;
    cout << prompt;
    getline(cin, input);
    return input;
}
TwoDArray create2DArray(int rows, int cols) {
    TwoDArray array;
    array.rows = rows;
    array.cols = cols;
    array.data = new int[rows * cols];
    if (array.data == nullptr) {
        array.rows = 0;
        array.cols = 0;
    }
    return array;
}
void delete2DArray(TwoDArray &array) {
    delete [] array.data;
    array.data = nullptr;
    array.rows = 0;
    array.cols = 0;
}
void fill2DArray(TwoDArray &array) {
    string prompt;
    int value;
    for (int i = 0; i < array.rows; ++i) {
        for (int j = 0; j < array.cols; ++j) {
            prompt = "Enter element at (" + to_string(i) + ", " + to_string(j) + "): ";
            value = stoi(getUserInput(prompt));
            setElement(array, i, j, value);
        }
    }
}
void print2DArray(const TwoDArray &array) {
    for (int i = 0; i < array.rows; ++i) {
        for (int j = 0; j < array.cols; ++j) {
            cout << getElement(array, i, j) << " ";
        }
        cout << endl;
    }
}
int getIndex(int row, int col, int totalCols) {
    return row * totalCols + col;
}

int getElement(const TwoDArray &array, int row, int col) {
    int index = getIndex(row, col, array.cols);
    return array.data[index];
}
void setElement(TwoDArray &array, int row, int col, int value) {
    int index = getIndex(row, col, array.cols);
    array.data[index] = value;
}