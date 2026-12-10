#include <iostream>
using namespace std;
const size_t MAXCOLS = 20;
const size_t MAXROWS = 3;
//void print2DArray(int arr[][MAXCOLS], int rows);
void print2DArray(int (*arr)[MAXCOLS], int rows); 
int main() {
    int a[MAXROWS][MAXCOLS];
   int i, j;
   for(i = 0; i < MAXROWS; i++) {
      for(j = 0; j < MAXCOLS; j++) {
         a[i][j] = i + j;
      }
   }
   print2DArray(a, MAXROWS);
    return 0;
}
//void print2DArray(int arr[][MAXCOLS], int rows) {
void print2DArray(int (*arr)[MAXCOLS], int rows) {
    for(int i = 0; i < rows; ++i) {
        for (int j = 0; j < MAXCOLS; ++j) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}