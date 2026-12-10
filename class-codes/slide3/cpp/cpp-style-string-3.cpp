#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main() {
    string s1 = "This is the house that Jack built.";
    //cout << s1.substr(0,4) << endl; //index, length
    //cout << s1.substr(5,2) << endl;
    cout << s1.find("This") << endl; //the first index that it finds the words or charater
    cout << s1.find('J') << endl; //the first index that it finds the words or charater
    cout << s1.find("is", 4) << endl; //the first index that it finds the words or charater from the specifed index position
    cout << s1.find("XXX") << endl; //return string::npos, if not found, 
    //npos is a constant static member with the highest possible value for size_t
    cout << "string::npos = " << string::npos << endl;
    //s1.replace(0,4,"That"); //index, length, new string
    //cout << s1 << endl;
    //cout << s1.length() << endl;
    //cout << s1.erase(0,5) << endl; //index, length
    //cout << s1.length() << endl;
    transform(s1.begin(), s1.end(), s1.begin(), ::toupper); //convert to uppercase. need #include <algorithm>
    cout << s1 << endl;
    s1.clear();
    cout << s1.length() << endl;
    
    return 0;
}