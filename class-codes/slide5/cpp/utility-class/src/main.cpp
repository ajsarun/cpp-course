#include<iostream>
#include "myio.h"
using namespace std;
int main() {
    string name = MyIO::getInput("Enter your name: ");
    MyIO::println("Hello, ", name, "! Welcome to the C++1z world.");
    return 0;
}