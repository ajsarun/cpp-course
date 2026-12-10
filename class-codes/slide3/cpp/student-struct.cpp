#include <iostream>
using namespace std;
struct Student {
        int id;
        string grade;
};
int main() {
    Student student1;
    student1.id = 101;
    student1.grade = "A";

    Student student2;
    student2.id = 102;
    student2.grade = "B";

    cout << "Student 1 - ID: " << student1.id << ", Grade: " << student1.grade << endl;
    cout << "Student 2 - ID: " << student2.id << ", Grade: " << student2.grade << endl;
    return 0;
}