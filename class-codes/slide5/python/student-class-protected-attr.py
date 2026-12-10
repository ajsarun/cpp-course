class Student:
    def __init__(self, student_id, grade):
        self._student_id = student_id
        self._grade = grade

    def set_id(self, student_id):
        self._student_id = student_id

    def set_grade(self, grade):
        self._grade = grade
#main program
student = Student(1, 'A')
#accessing protected attributes directly (not recommended but possible)  
print(f"Student ID: {student._student_id}, Grade: {student._grade}")
