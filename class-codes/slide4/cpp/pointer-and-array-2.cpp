#include <iostream>
using namespace std;
void func(int a[], size_t size) {
//void func(int *a, size_t size) {
    for (size_t i = 0; i < size; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}
int main() {
    int arr[] = {10, 20, 30, 40, 50};
    size_t arrSize = sizeof(arr) / sizeof(arr[0]);  
    func(arr, arrSize);
    return 0;
}