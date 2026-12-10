#include <iostream>
#include "student.h"
#include <myio.h>
//using namespace myio;
using namespace std;
void readStudentsInfo(Student *students, int numStudents);
void printStudentsInfo(const Student *students, int numStudents);
int main() {
    int numStudents {0};
    Student *students;
    //numStudents = stoi(get_user_input("How many students? "));
    myio::display_message("Student Information Input");
    cout << "How many students? ";
    cin >> numStudents;
    students = new Student[numStudents];
    readStudentsInfo(students, numStudents);
    printStudentsInfo(students, numStudents);
    delete[] students;
    return 0;
}
void readStudentsInfo(Student *students, int numStudents) {
    int id;
    char grade;
    for (int i = 0; i < numStudents; i++) {
        cout << "Student " << i+1 << ": "; 
        cout << "Enter Student Id and grade separated by space ";
        cin >> id >> grade;
        students[i].setId(id);         
        students[i].setGrade(grade);   
        
    }
}
void printStudentsInfo(const Student *students, int numStudents) {
    cout << "Student Id\tGrade\n";
    for (int i =0; i< numStudents; i++) {
        cout << students[i].getId() << "\t\t" << students[i].getGrade() << endl;;
    }
}