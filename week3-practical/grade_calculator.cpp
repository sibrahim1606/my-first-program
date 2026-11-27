#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    int numberOfStudents;
    int countA = 0, countB = 0, countC = 0;
    int countD = 0, countF = 0;

    cout << "===== STUDENT GRADE CALCULATOR =====" << endl;
    cout << "How many students? ";
    cin >> numberOfStudents;

    for (int i = 1; i <= numberOfStudents; i++) {
        string name;
        double score;
        char grade;
        char modifier = ' ';

        cout << "\nStudent " << i << endl;
        cout << "Enter student name: ";
        cin >> ws;
        getline(cin, name);

        cout << "Enter score (0-100): ";
        cin >> score;

        if (score < 0 || score > 100) {
            cout << "Invalid score! Please enter a score between 0 and 100." << endl;
            i--;
            continue;
        }

        if (score >= 90) {
            grade = 'A';
        }
        else if (score >= 80) {
            grade = 'B';
        }
        else if (score >= 70) {
            grade = 'C';
        }
        else if (score >= 60) {
            grade = 'D';
        }
        else {
            grade = 'F';
        }

        if (grade != 'F') {
            int lastDigit = (int)score % 10;

            if (grade == 'A') {
                if (score >= 97)
                    modifier = '+';
                else if (score < 93)
                    modifier = '-';
            }
            else {
                if (lastDigit >= 7)
                    modifier = '+';
                else if (lastDigit <= 3)
                    modifier = '-';
            }
        }

        cout << fixed << setprecision(1);
        cout << "\n----- STUDENT REPORT -----" << endl;
        cout << "Name: " << name << endl;
        cout << "Score: " << score << endl;
        cout << "Grade: " << grade;

        if (modifier != ' ')
            cout << modifier;

        cout << endl;

        switch (grade) {
            case 'A':
                cout << "Excellent work!" << endl;
                countA++;
                break;
            case 'B':
                cout << "Good job!" << endl;
                countB++;
                break;
            case 'C':
                cout << "Satisfactory." << endl;
                countC++;
                break;
            case 'D':
                cout << "Needs improvement." << endl;
                countD++;
                break;
            case 'F':
                cout << "Please seek help." << endl;
                countF++;
                break;
        }
    }

    cout << "\n===== CLASS SUMMARY =====" << endl;
    cout << "A grades: " << countA << endl;
    cout << "B grades: " << countB << endl;
    cout << "C grades: " << countC << endl;
    cout << "D grades: " << countD << endl;
    cout << "F grades: " << countF << endl;

    return 0;
}