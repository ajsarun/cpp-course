#include <iostream>
using namespace std;
class Student {
    protected:
        int id;
        char grade;
    public:
        void setId(int anId) {
            id = anId;
        }
        void setGrade(char aGrade) {
            grade = aGrade;
        }
        int getId() const {
            return id;
        }
        char getGrade() const {
            return grade;
        }
};
int main() {
    Student student;
    //student.id = 12345; // This line will cause a compilation error
    //student.grade = 'A'; // This line will cause a compilation error
    student.setId(12345);
    student.setGrade('A');
    cout << "Student ID: " << student.getId() << endl;
    cout << "Student Grade: " << student.getGrade() << endl;
    return 0;
}
