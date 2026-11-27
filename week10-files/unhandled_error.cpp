#include <iostream>
#include <fstream>
using namespace std;

int main() {

    // Trying to open a file that DOES NOT EXIST
    ifstream myFile("missing_file.txt");

    // We are deliberately skipping the is_open() check

    string data;

    cout << "Attempting to read from missing file..." << endl;

    // Attempting to read from a failed stream
    myFile >> data;

    cout << "Data read: " << data << endl;

    cout << "Program continued running without crashing." << endl;

    return 0;
}