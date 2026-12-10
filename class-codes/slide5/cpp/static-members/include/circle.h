const double PI {3.14159};
class Circle {
    private:
        static int numCircles;
        double radius;
    public: 
        Circle();
        Circle(double aRadius);
        ~Circle();
        void setRadius(double aRadius);
        static int getNumCircles();
        double getRadius() const;
        double getArea() const;
};