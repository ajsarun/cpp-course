#include <string>
#include <iostream>
class MyIO {
public:
    static std::string getInput(std::string prompt);
    template<typename ... Args> 
    static void print(Args ... args);
    template<typename ... Args> 
    static void println(Args ... args);
};

std::string MyIO::getInput(std::string prompt) {
    std::string input;
    std::cout << prompt;
    getline(std::cin, input);
    return input;
}
template<typename ... Args> 
void MyIO::print(Args ... args) {
    (std::cout << ... << args);
}
template<typename ... Args> 
void MyIO::println(Args ... args) {
    (std::cout << ... << args) << endl;
}