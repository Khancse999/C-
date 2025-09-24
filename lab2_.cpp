#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

class Shape{
    public:
        virtual double area()=0;
};

class Circle : public Shape{
    private:
        double radius;
    public:
        Circle(double r){
            radius = r;
        }
        double area() override {
            return 3.14159 * radius * radius;
        }
    
};

class Rectangle : public Shape{
    private:
        double length, width;
    public:
        Rectangle(double l, double w){
            length = l;
            width = w;
        }
        double area() override {
            return length * width;
        }
};

class ellipse : public Shape{
    private:
        double a, b;
    public:
        ellipse(double x, double y){
            a = x;
            b = y;
        }
        double area() override {
            return 3.14159 * a * b;
        }
};

class AreaCalculator {
public:
    static void printArea(Shape* shape) {
        cout << "Area = " << shape->area() << endl;
    }
};

class sumOfAreas {
public:
    static double totalArea(vector<Shape*> shapes) {
        double total = 0;
        for (Shape* shape : shapes) {
            total += shape->area();
        }
        return total;
    }
};

int main(){
    Shape* s1 = new Circle(100);       
    Shape* s2 = new Rectangle(100, 50); 
    Shape* s3 = new ellipse(100, 50);

    AreaCalculator::printArea(s1);
    AreaCalculator::printArea(s2);
    AreaCalculator::printArea(s3);

    sumOfAreas soa;
    vector<Shape*> shapes = {s1, s2, s3};   
    cout << soa.totalArea(shapes) << endl;       
}