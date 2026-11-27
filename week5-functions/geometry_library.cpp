#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

// CONSTANT: PI
const double PI = 3.14159;

// FUNCTION: Area of Circle
double areaOfCircle(double radius) {
    if (radius < 0) {
        cout << "Error: Radius cannot be negative." << endl;
        return 0.0;
    }

    return PI * radius * radius;
}

// FUNCTION: Area of Rectangle
double areaOfRectangle(double length, double width) {
    if (length < 0 || width < 0) {
        cout << "Error: Length and width cannot be negative." << endl;
        return 0.0;
    }

    return length * width;
}

// FUNCTION: Area of Triangle
double areaOfTriangle(double base, double height) {
    if (base < 0 || height < 0) {
        cout << "Error: Base and height cannot be negative." << endl;
        return 0.0;
    }

    return 0.5 * base * height;
}

// FUNCTION: Area of Square
double areaOfSquare(double side) {
    if (side < 0) {
        cout << "Error: Side cannot be negative." << endl;
        return 0.0;
    }

    return side * side;
}

// FUNCTION: Display Menu
void displayMenu() {
    cout << "\n===== GEOMETRY CALCULATOR =====" << endl;
    cout << "1. Area of Circle" << endl;
    cout << "2. Area of Rectangle" << endl;
    cout << "3. Area of Triangle" << endl;
    cout << "4. Area of Square" << endl;
    cout << "5. Exit" << endl;
    cout << "Enter your choice: ";
}

// MAIN FUNCTION
int main() {

    int choice;
    double radius, length, width, base, height, area;

    do {
        displayMenu();
        cin >> choice;

        switch (choice) {

            case 1:
                cout << "Enter radius: ";
                cin >> radius;

                area = areaOfCircle(radius);

                cout << "Area of circle: "
                     << fixed << setprecision(2) << area << endl;
                break;

            case 2:
                cout << "Enter length: ";
                cin >> length;

                cout << "Enter width: ";
                cin >> width;

                area = areaOfRectangle(length, width);

                cout << "Area of rectangle: "
                     << fixed << setprecision(2) << area << endl;
                break;

            case 3:
                cout << "Enter base: ";
                cin >> base;

                cout << "Enter height: ";
                cin >> height;

                area = areaOfTriangle(base, height);

                cout << "Area of triangle: "
                     << fixed << setprecision(2) << area << endl;
                break;

            case 4:
                cout << "Enter side: ";
                cin >> length;

                area = areaOfSquare(length);

                cout << "Area of square: "
                     << fixed << setprecision(2) << area << endl;
                break;

            case 5:
                cout << "Goodbye!" << endl;
                break;

            default:
                cout << "Invalid choice. Please try again." << endl;
        }

    } while (choice != 5);

    return 0;
}