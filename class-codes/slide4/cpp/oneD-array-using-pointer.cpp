#include <iostream>
using namespace std;
#include <string>
int *createArray(int size);
void inputArray(int* array, int size);
void printArray(const int* array, int size);
string getUserInput(string prompt);
int main() {
    int *myArray;
    int size{0};
    size = stoi(getUserInput("Please enter the array size "));
    myArray = createArray(size);
    if (myArray == nullptr) {
        cout << "Memory allocation failed" << endl;
        return 1;
    }
    inputArray(myArray, size);
    printArray(myArray, size);
    delete[] myArray;
    return 0;
}
string getUserInput(string prompt) {
    string input;
    cout << prompt;
    getline(cin, input);
    return input;
}
int *createArray(int size) {
    int *array;
    array = new int[size];
    return array;
}
void inputArray(int* array, int size) {
    for(int i{0}; i < size; i++) {
        array[i] = stoi(getUserInput("Enter array[" + 
            to_string(i) + "] "));
        /* *(array+i) = stoi(getUserInput("Enter array[" + 
            to_string(i) + "] "));*/
    }
}
void printArray(const int* array, int size) {
   for(int i{0}; i < size; i++) {
        //cout << "array[" << i << "] " << *(array + i) << endl;
        cout << "array[" << i << "] " << array[i] << endl;
    }    
}