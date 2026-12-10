class Student:
    def __init__(self, student_id, grade):
        self.student_id = student_id
        self.grade = grade

    def set_id(self, student_id):
        self._student_id = student_id
    
#main program
student = Student(1, 'A')
print(f"Student ID: {student.student_id}, Grade: {student.grade}")