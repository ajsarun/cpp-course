#include <iostream>
using namespace std;
struct Student {
        int id;
        string grade;
};
const size_t MAX_STUDENTS = 50;
void readStudentsInfo(Student students[], int numStudents);
void printStudentsInfo(const Student students[], int numStudents);    
int main() {
    int numStudents {0};
    Student students[MAX_STUDENTS];
    cout << "How many students? ";
    cin >> numStudents;
    readStudentsInfo(students, numStudents);
    printStudentsInfo(students, numStudents);
    return 0;
}
void readStudentsInfo(Student students[], int numStudents) {
    for (int i = 0; i < numStudents; i++) {
        cout << "Student " << i+1 << ": "; 
        cout << "Enter Student Id and grade separated by space ";
        cin >> students[i].id >> students[i].grade;
    }
}
void printStudentsInfo(const Student students[], int numStudents) {
    cout << "Student Id\tGrade\n";
    for (int i =0; i< numStudents; i++) {
        cout << students[i].id << "\t\t" << students[i].grade << endl;
    }
}