#include <iostream>
#include <string>
using namespace std;
template<typename... Args>
auto sum(Args... args) {
    cout << "Number of arguments: " << sizeof...(args) << endl;
    return (args + ...); // Fold expression to sum all arguments
}
int main() {
    cout << "Sum of 1, 2, 3: " << sum(1, 2, 3) << endl;
    cout << "Sum of 10.5, 20.3, 30.2, 5.0: " << sum(10.5, 20.3, 30.2, 5.0) << endl;
    cout << "Sum of 'A', 'B', 'C': " << sum('A', 'B', 'C') << endl; // ASCII values will be summed
    string s1 = "Hello, ", s2 = "World!", s3 = " C++17";
    cout << "Sum of strings: " << sum(s1, s2, s3) << endl;
    return 0;
}