#include <iostream>
#include <string>
using namespace std;
template<typename... Args>
void print(Args... args) {
    string sep = "";
    (((cout << sep << args), sep = " "), ...);
}
template<typename... Args>
void println(Args... args) {
    string sep = "";
    (((cout << sep << args), sep = " "), ...);
    cout << endl;
}
template<typename... Args>
void print_sep(const string& sep, Args... args) {
    string s = "";
    (((cout << s << args), s = sep), ...);
}
template<typename... Args>
void println_sep(const string& sep, Args... args) {
    string s = "";
    (((cout << s << args), s = sep), ...);
    cout << endl;
}
int main() {
    print(1, 2.5, "Hello", 'A');
    print_sep(":", 1, 2.5, "Hello", 'A');
    println();
    println(1, 2.5, "Hello", 'A');
    println_sep(",", 1, 2.5, "Hello", 'A');
    println("Only one argument");
    return 0;
}