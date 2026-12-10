const double PI {3.14159};
class Circle {
    private:
        double radius;
    public:
        Circle(); 
        Circle(double aRadius); 
        ~Circle(); 
        void setRadius(double aRadius); 
        double getRadius() const;
        double getArea() const;
};