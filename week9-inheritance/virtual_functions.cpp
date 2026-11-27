#include <iostream>
using namespace std;

// Base class
class Animal {
public:
    // Added virtual keyword
    virtual void speak() {
        cout << "Animal makes a generic sound." << endl;
    }
};

// Derived class
class Dog : public Animal {
public:
    void speak() override {
        cout << "Dog barks: Woof! Woof!" << endl;
    }
};

int main() {
    cout << "--- With Virtual Keyword ---" << endl;

    Animal* myPet;

    myPet = new Dog();

    myPet->speak();

    delete myPet;

    return 0;
}