#include <iostream>
using namespace std;
class Student {
    public:
        int id;
        char grade;
        
};
int main() {
    Student student;
    student.id = 12345;
    student.grade = 'A';
    cout << "Student ID: " << student.id << endl;
    cout << "Student Grade: " << student.grade << endl;
    return 0;
}
