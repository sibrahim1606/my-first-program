#include <iostream>
using namespace std;

// GLOBAL VARIABLE
int globalCounter = 100;

// Function to display the global variable
void displayGlobal() {
    cout << "Inside displayGlobal: globalCounter = " << globalCounter << endl;
}

// Function to modify the global variable 
void modifyGlobal() {
    globalCounter = 500;
    cout << "Inside modifyGlobal: globalCounter changed to " << globalCounter << endl;
}

// Function demonstrating a local variable
void localDemo() {
    int globalCounter = 999;
    cout << "Inside localDemo: globalCounter = " << globalCounter << endl;
}

// Main function
int main() {

    // Local variable
    int localCounter = 50;

    cout << "In main: globalCounter = " << globalCounter << endl;
    cout << "In main: localCounter = " << localCounter << endl;

    // Call the functions
    displayGlobal();
    modifyGlobal();
    localDemo();

    // Check the global variable after modification
    cout << "Back in main: globalCounter = " << globalCounter << endl;

    return 0;
}