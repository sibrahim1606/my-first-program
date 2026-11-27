#include <iostream>
#include <string>
using namespace std;

class Car {
public:
    string model;

    // Constructor
    Car(string m) {
        model = m;
        cout << "Car created: " << model << endl;
    }

    // Destructor
    ~Car() {
        cout << "Car destroyed: " << model << endl;
    }
};

int main() {
    cout << "--- Creating Stack Object ---" << endl;

    // Stack allocation
    Car stackCar("Toyota");

    cout << "\n--- Creating Heap Object ---" << endl;

    // Heap allocation
    Car* heapCar = new Car("Honda");

    // Access heap object's members using arrow operator
    cout << "Heap car model: " << heapCar->model << endl;

    cout << "\n--- End of main function ---" << endl;

    // Release heap memory
    delete heapCar;

    return 0;
}
