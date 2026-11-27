#include <iostream>
#include <fstream>
using namespace std;

int main() {
    // Open file for reading
    ifstream inputFile("numbers.txt");

    if (!inputFile.is_open()) {
        cout << "Error: Could not open numbers.txt for reading!" << endl;
        return 1;
    }

    int num;
    int sum = 0;

    cout << "Reading numbers from file..." << endl;

    // Read numbers and calculate their sum
    while (inputFile >> num) {
        cout << "Read: " << num << endl;
        sum += num;
    }

    inputFile.close();

    cout << "Total Sum: " << sum << endl;

    // Open file for writing
    ofstream outputFile("sum.txt");

    if (!outputFile.is_open()) {
        cout << "Error: Could not create sum.txt for writing!" << endl;
        return 1;
    }

    // Write result into sum.txt
    outputFile << "The total sum is: " << sum << endl;
    outputFile << "Calculated automatically by the C++ program." << endl;

    outputFile.close();

    cout << "Result successfully saved to sum.txt!" << endl;

    return 0;
}