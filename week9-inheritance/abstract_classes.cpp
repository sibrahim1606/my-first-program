#include <iostream>
using namespace std;

// ABSTRACT BASE CLASS
class Shape {
public:
    // Pure virtual function
    virtual double calculateArea() = 0;
};

// DERIVED CLASS: Square
class Square : public Shape {
private:
    double side;

public:
    Square(double s) {
        side = s;
    }

    double calculateArea() override {
        return side * side;
    }
};

// DERIVED CLASS: Circle
class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) {
        radius = r;
    }

    double calculateArea() override {
        return 3.14159 * radius * radius;
    }
};

int main() {
    // Shape myShape; 
    // This would cause a compilation error!

    Square s(5.0);
    Circle c(3.0);

    cout << "Area of Square: " << s.calculateArea() << endl;
    cout << "Area of Circle: " << c.calculateArea() << endl;

    return 0;
}