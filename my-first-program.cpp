#include <iostream>
#include <string>
using namespace std;

int main() {

    // Declare variables
    string name, course, hobby, reason, expectation, programming;
    string food, dreamJob;

    // Ask the questions
    cout << "========================================\n";
    cout << "       WELCOME TO MY FIRST PROGRAM\n";
    cout << "========================================\n\n";

    cout << "1. What is your name? ";
    getline(cin, name);

    // Challenge 2: Validate the name
    if (name.empty()) {
        cout << "You didn't enter a name!\n";
    }

    cout << "2. What course did you study? ";
    getline(cin, course);

    cout << "3. What are your hobbies? ";
    getline(cin, hobby);

    cout << "4. Why did you choose this course? ";
    getline(cin, reason);

    cout << "5. What do you expect to learn? ";
    getline(cin, expectation);

    cout << "6. What is programming? ";
    getline(cin, programming);

    // Challenge 1: Add more questions
    cout << "7. What is your favourite food? ";
    getline(cin, food);

    cout << "8. What is your dream job? ";
    getline(cin, dreamJob);

    // Display profile summary
    cout << "\n\n";
    cout << "========================================\n";
    cout << "          YOUR PROFILE SUMMARY\n";
    cout << "========================================\n\n";

    cout << "Name:          " << name << endl;
    cout << "Course:        " << course << endl;
    cout << "Hobby:         " << hobby << endl;
    cout << "Reason:        " << reason << endl;
    cout << "Expectation:   " << expectation << endl;
    cout << "Programming:   " << programming << endl;
    cout << "Favourite Food:" << food << endl;
    cout << "Dream Job:     " << dreamJob << endl;

    cout << "\n========================================\n";
    cout << "          THANK YOU FOR COMPLETING THIS!\n";
    cout << "========================================\n\n";

    // Challenge 3: Personalize the final message
    if (!name.empty()) {
        cout << "Great job, " << name
             << "! You are on your way to becoming a programmer!\n";
    } else {
        cout << "Great job! You are on your way to becoming a programmer!\n";
    }

    cout << "\n========================================\n";

    return 0;
}