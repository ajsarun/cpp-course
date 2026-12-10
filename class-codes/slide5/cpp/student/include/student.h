class Student {
    private:
        int id;
        char grade;
    public:
        void setId(int anId);
        void setGrade(char aGrade);
        int getId() const; //const member function means it does not modify any member variables
        char getGrade() const;
};