#include <iostream>
using namespace std;
struct Student {
        int id;
        char grade;
};
void readStudentsInfo(Student *students, int numStudents);
void printStudentsInfo(const Student *students, int numStudents);    
int main() {
    Student student;
    Student *p = &student;
    p->id = 1001;
    p->grade = 'A';
    cout << "Student Id: " << p->id << ", Grade: " << p->grade << endl;
    cout << "Student Id: " << (*p).id << ", Grade: " << (*p).grade << endl;

    int numStudents {0};
    Student *students;
    cout << "How many students? ";
    cin >> numStudents;
    students = new Student[numStudents];
    readStudentsInfo(students, numStudents);
    printStudentsInfo(students, numStudents);
    delete[] students;
    return 0;
}
void readStudentsInfo(Student *students, int numStudents) {
    for (int i = 0; i < numStudents; i++) {
        cout << "Student " << i+1 << ": "; 
        cout << "Enter Student Id and grade separated by space ";
        cin >> students[i].id >> students[i].grade;
    }
}
void printStudentsInfo(const Student *students, int numStudents) {
    cout << "Student Id\tGrade\n";
    for (int i =0; i< numStudents; i++) {
        cout << students[i].id << "\t\t" << students[i].grade << endl;
        //cout << (students+i)->id << "\t\t" << (students+i)->grade << endl;
        //cout << (*(students+i)).id << "\t\t" << (*(students+i)).grade << endl;
    }
}