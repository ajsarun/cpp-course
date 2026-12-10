#include <iostream>
#include <string>
using namespace std;
int **create2DArray(int rows, int cols);
void delete2DArray(int **array, int rows);
void fill2DArray(int **array, int rows, int cols);
void print2DArray(int **array, int rows, int cols);
string getUserInput(string prompt);

int main() {
    int i,j;
    int **a; // pointer to pointer to integer
    int rows, cols;
    rows = stoi(getUserInput("Enter number of rows: "));
    cols = stoi(getUserInput("Enter number of columns: "));
    a = create2DArray(rows, cols);
    if (a == nullptr) {
        cout << "Memory allocation failed" << endl;
        return 1;
    }
    fill2DArray(a, rows, cols);
    print2DArray(a, rows, cols);
    delete2DArray(a, rows);
    
    return 0;
}
string getUserInput(string prompt) {
    string input;
    cout << prompt;
    getline(cin, input);
    return input;
}
int **create2DArray(int rows, int cols) {
    // allocate memory for 2D array
    // actually this is jagged 2D array
    int **array = new int*[rows];
    if (array == nullptr) {
        return nullptr;
    }
    for (int i = 0; i < rows; ++i) {
        array[i] = new int[cols];
        if (array[i] == nullptr) {
            // Free previously allocated memory before returning
            for (int j = 0; j < i; ++j) {
                delete [] array[j];
            }
            delete [] array;
            return nullptr;
        }
    }
    return array;
}
void delete2DArray(int **array, int rows) {
    for (int i = 0; i < rows; ++i) {
        delete [] array[i];
    }
    delete [] array;
}
void fill2DArray(int **array, int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            array[i][j] = i + j; // Example fill
            //*(*(a+i)+ j ) = j;  // Alternative way to fill
        }
    }
}
void print2DArray(int **array, int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << array[i][j] << " ";
            //cout << *(*(a+i)+ j ) << " ";  // Alternative way to print
        }
        cout << endl;
    }
}