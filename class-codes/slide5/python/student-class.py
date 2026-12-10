class Student:
    def __init__(self, student_id, grade):
        self.__student_id = student_id
        self.__grade = grade

    def set_id(self, student_id):
        self.__student_id = student_id
    def get_id(self):
        return self.__student_id
    def set_grade(self, grade):
        self.__grade = grade
    def get_grade(self):
        return self.__grade
    
#main program
student = Student(1, 'A')
#accessing private attributes directly will raise an AttributeError
print(f"Student ID: {student.get_id()}, Grade: {student.get_grade()}")
# However, we can access them using name mangling (not recommended)
#print(f"Student ID: {student._Student__student_id}, Grade: {student._Student__grade}")