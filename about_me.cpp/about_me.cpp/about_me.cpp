#include <iostream>
#include <string>
using namespace std;

int main() {

    // ==========================================
    // VARIABLE DECLARATIONS
    // ==========================================

    string name="ibrahim nuno";
    string course="BBIT";
    string hobby="playing football";
    string reason="i chose this course because i want to learn programming";
    string expectation="i expect to learn how to code and develop software applications";
    string definition="programming is the process of designing and building an executable computer program to accomplish a specific computing result or to perform a particular task";


    // ==========================================
    // QUESTION 1: NAME
    // ==========================================

    cout << "====================================" << endl;
    cout << "   WELCOME TO YOUR FIRST PROGRAM!" << endl;
    cout << "====================================" << endl;

    cout << endl;

    cout << "1. What is your name? ";
    getline(cin, name);


    // ==========================================
    // QUESTION 2: COURSE
    // ==========================================

    cout << "2. What course are you doing? (BBIT/BCS): ";
    getline(cin, course);


    // ==========================================
    // QUESTION 3: HOBBY
    // ==========================================

    cout << "3. What is your hobby? ";
    getline(cin, hobby);


    // ==========================================
    // QUESTION 4: REASON FOR CHOOSING THE COURSE
    // ==========================================

    cout << "4. Why did you choose this course? ";
    getline(cin, reason);


    // ==========================================
    // QUESTION 5: EXPECTATIONS
    // ==========================================

    cout << "5. What do you expect to learn in programming? ";
    getline(cin, expectation);


    // ==========================================
    // QUESTION 6: DEFINITION OF PROGRAMMING
    // ==========================================

    cout << "6. What is programming? ";
    getline(cin, definition);


    return 0;
}