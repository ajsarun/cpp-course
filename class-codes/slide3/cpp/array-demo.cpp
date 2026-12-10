#include <iostream>
#include <array>
using namespace std;
const size_t SIZE {4};
int main() {
    int list[SIZE] {1,2,3,4};
    //int list[] {1,2,3,4};
    //int list[SIZE]{0};
    //not the same as print(list) in python
    //cout << list <<endl; //prints address of the first element
    //no length function for arrays
    cout << "Length of array: ";
    cout << sizeof(list)/sizeof(list[0]) << endl;

    //or we have to use std::array from <array> library
    /*array<int, SIZE> list2 {1,2,3,4};
    cout << "Length of array2: ";
    cout << list2.size() << endl;*/
    //output elements
    for(int i{0}; i < SIZE; i++) {
        cout << list[i] << " ";   
    }    
    cout << endl;
    //for each 
    /*for (int val: list) {
        cout << val << " ";
    }
    cout << endl;*/
    //input elements
    /*for(int i{0}; i < SIZE; i++) {
        cout << "Enter number " << i+1 << " ";
        cin >> list[i];   //array is mutable
    }
    cout << "You entered: ";
    for (int val: list) {
        cout << val << " ";
    }        
    cout << endl;*/
    //compare arrays ?
    
    /*int list2[SIZE] {1,2,3,4};
    
    if (list == list2) {
        cout << "equal" << endl;
    } else {
        cout << "not equal" << endl;
    }
    
    bool equal {true};
    for (int i{0}; i < SIZE; i++) {
        if (list[i] != list2[i]) {
            equal = false;
            break;
        }
    }
    if (equal) {
        cout << "equal" << endl;
    } else {
        cout << "not equal" << endl;
    }*/
    
    //list = list2; //array assignment not allowed

    //index out of bound but no error or warning messages 
    //list[4] = 5;
    //cout << list[4];
   
    //do not recommend
    /*int n;
    cout << "enter array size ";
    cin >> n;
    int a[n];*/ 

    return 0;
}