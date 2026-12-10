#include <iostream>
#include "student.h"
using namespace std;
void Student::setId(int anId) {
    id = anId;
}
void Student::setGrade(char aGrade) {
    grade = aGrade;
}
int Student::getId() const {
    return id;
}
char Student::getGrade() const {
    return grade;
}