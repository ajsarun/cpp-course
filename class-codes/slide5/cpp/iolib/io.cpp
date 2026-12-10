#include "myio.h"
#include <iostream>
#include <string>
using namespace std;
namespace myio {
    string get_user_input(string prompt) {
        cout << prompt;
        string input;
        getline(cin, input);
        return input;
    }
    void display_message(string message) {
        cout << message << endl;
    }
}