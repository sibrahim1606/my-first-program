#include <stdio.h>

#define PI 3.14159

double areaOfCircle(double radius) {
    return PI * radius * radius;
}

double areaOfRectangle(double length, double width) {
    return length * width;
}

double areaOfTriangle(double base, double height) {
    return 0.5 * base * height;
}

double areaOfSquare(double side) {
    return side * side;
}

double perimeterOfRectangle(double length, double width) {
    return 2 * (length + width);
}

double getValue(char prompt[]) {
    double value;

    do {
        printf("%s", prompt);

        if (scanf("%lf", &value) != 1) {
            printf("Invalid input. Please enter a number.\n");
            while (getchar() != '\n');
            value = -1;
        } else if (value < 0) {
            printf("Negative numbers are not allowed.\n");
        }

    } while (value < 0);

    return value;
}

void displayMenu() {
    printf("\n===== GEOMETRY CALCULATOR =====\n");
    printf("1. Area of Circle\n");
    printf("2. Area of Rectangle\n");
    printf("3. Area of Triangle\n");
    printf("4. Area of Square\n");
    printf("5. Perimeter of Rectangle\n");
    printf("6. Calculate All\n");
    printf("7. Exit\n");
    printf("Enter your choice: ");
}

int main() {
    int choice;
    double radius, length, width, base, height, side;

    do {
        displayMenu();

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Enter a menu number.\n");
            while (getchar() != '\n');
            choice = 0;
            continue;
        }

        switch (choice) {
            case 1:
                radius = getValue("Enter radius: ");
                printf("Area of circle: %.2f\n",
                       areaOfCircle(radius));
                break;

            case 2:
                length = getValue("Enter length: ");
                width = getValue("Enter width: ");
                printf("Area of rectangle: %.2f\n",
                       areaOfRectangle(length, width));
                break;

            case 3:
                base = getValue("Enter base: ");
                height = getValue("Enter height: ");
                printf("Area of triangle: %.2f\n",
                       areaOfTriangle(base, height));
                break;

            case 4:
                side = getValue("Enter side: ");
                printf("Area of square: %.2f\n",
                       areaOfSquare(side));
                break;

            case 5:
                length = getValue("Enter length: ");
                width = getValue("Enter width: ");
                printf("Perimeter of rectangle: %.2f\n",
                       perimeterOfRectangle(length, width));
                break;

            case 6:
                radius = getValue("Enter circle radius: ");
                length = getValue("Enter rectangle length: ");
                width = getValue("Enter rectangle width: ");
                base = getValue("Enter triangle base: ");
                height = getValue("Enter triangle height: ");
                side = getValue("Enter square side: ");

                printf("\n===== ALL RESULTS =====\n");
                printf("Circle area: %.2f\n",
                       areaOfCircle(radius));
                printf("Rectangle area: %.2f\n",
                       areaOfRectangle(length, width));
                printf("Triangle area: %.2f\n",
                       areaOfTriangle(base, height));
                printf("Square area: %.2f\n",
                       areaOfSquare(side));
                printf("Rectangle perimeter: %.2f\n",
                       perimeterOfRectangle(length, width));
                break;

            case 7:
                printf("Goodbye!\n");
                break;

            default:
                printf("Invalid choice. Please try again.\n");
        }

    } while (choice != 7);

    return 0;
}