#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {

    // VARIABLE DECLARATIONS
    string studentName;
    string course;
    string grade;

    int score1, score2, score3, score4;
    int totalScore;
    int highestScore;

    double average;
    double percentage;

    // CONSTANT DECLARATION
    const int MAX_SCORE = 100;
    const int TOTAL_POSSIBLE = 400;

    // WELCOME BANNER
    cout << "========================================" << endl;
    cout << "       STUDENT SCORE CALCULATOR" << endl;
    cout << "========================================" << endl;
    cout << endl;

    // STUDENT INFORMATION
    cout << "Enter student name: ";
    getline(cin, studentName);

    cout << "Enter course (BBIT/BCS): ";
    getline(cin, course);

    // TEST SCORES
    cout << "Enter score for Test 1: ";
    cin >> score1;

    cout << "Enter score for Test 2: ";
    cin >> score2;

    cout << "Enter score for Test 3: ";
    cin >> score3;

    cout << "Enter score for Test 4: ";
    cin >> score4;

    // CHALLENGE 4: INPUT VALIDATION
    if (score1 < 0 || score1 > MAX_SCORE ||
        score2 < 0 || score2 > MAX_SCORE ||
        score3 < 0 || score3 > MAX_SCORE ||
        score4 < 0 || score4 > MAX_SCORE) {

        cout << "ERROR: Scores must be between 0 and 100." << endl;
        return 1;
    }

    // CALCULATIONS
    totalScore = score1 + score2 + score3 + score4;

    average = totalScore / 4.0;

    percentage = (totalScore / 400.0) * 100;

    // CHALLENGE 2: GRADE CALCULATION
    if (percentage >= 90) {
        grade = "A";
    }
    else if (percentage >= 80) {
        grade = "B";
    }
    else if (percentage >= 70) {
        grade = "C";
    }
    else if (percentage >= 60) {
        grade = "D";
    }
    else {
        grade = "F";
    }

    // CHALLENGE 3: HIGHEST SCORE
    highestScore = score1;

    if (score2 > highestScore) {
        highestScore = score2;
    }

    if (score3 > highestScore) {
        highestScore = score3;
    }

    if (score4 > highestScore) {
        highestScore = score4;
    }

    // DISPLAY REPORT CARD
    cout << endl;
    cout << "========================================" << endl;
    cout << "              REPORT CARD" << endl;
    cout << "========================================" << endl;

    cout << endl;
    cout << "Student: " << studentName << endl;
    cout << "Course: " << course << endl;

    cout << endl;
    cout << "Test 1: " << score1 << "/" << MAX_SCORE << endl;
    cout << "Test 2: " << score2 << "/" << MAX_SCORE << endl;
    cout << "Test 3: " << score3 << "/" << MAX_SCORE << endl;
    cout << "Test 4: " << score4 << "/" << MAX_SCORE << endl;

    cout << endl;
    cout << "Total: " << totalScore << "/400" << endl;

    cout << fixed << setprecision(2);
    cout << "Average: " << average << endl;
    cout << "Percentage: " << percentage << "%" << endl;

    cout << "Grade: " << grade << endl;
    cout << "Highest Score: " << highestScore << endl;

    if (percentage >= 50) {
        cout << "Result: PASS" << endl;
    }
    else {
        cout << "Result: FAIL" << endl;
    }

    cout << "========================================" << endl;

    cout << "Thank you for using the Student Score Calculator!" << endl;

    return 0;
}