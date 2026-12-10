#include <iostream>
using namespace std;
struct Student{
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
