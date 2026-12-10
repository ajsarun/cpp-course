#include <iostream>
#include <string>
using namespace std;
const size_t MAX_STUDENTS = 50;
void enterStudentInfo(int studentId[], string courseGrade[], int numberOfStudents);
void printStudentInfo(const int studentId[], const string courseGrade[], int numberOfStudents);
int main() {
        int studentId[MAX_STUDENTS];
        string courseGrade[MAX_STUDENTS];
        int numberOfStudents = 5;
        for(int i =0; i < numberOfStudents; i++) {
            cout << "Enter Student Id, and grade of Student separated by space " << i+1 << " ";
            cin >> studentId[i] >> courseGrade[i];
        }
        cout << "Student Id\tGrade\n";
        for (int i =0; i< numberOfStudents; i++) {
            cout << studentId[i] << "\t\t" << courseGrade[i] << endl;
        }
    return 0;
}
void enterStudentInfo(int studentId[], string courseGrade[], int numberOfStudents) {
    for(int i =0; i < numberOfStudents; i++) {
        cout << "Enter Student Id, and grade of Student separated by space " << i+1 << " ";
        cin >> studentId[i] >> courseGrade[i];
    }
}
void printStudentInfo(const int studentId[], const string courseGrade[], int numberOfStudents) {
    cout << "Student Id\tGrade\n";
    for (int i =0; i< numberOfStudents; i++) {
        cout << studentId[i] << "\t\t" << courseGrade[i] << endl;
    }
}
