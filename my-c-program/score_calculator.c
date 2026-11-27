#include <stdio.h>
#include <string.h>

#define MAX_LEN 100
#define MAX_SCORE 100

int main() {

    // --------------------------------------------------------
    // VARIABLE DECLARATIONS
    // --------------------------------------------------------

    char studentName[MAX_LEN];
    char course[MAX_LEN];

    int score1, score2, score3, score4;
    int totalScore;
    int highestScore;

    double average;
    double percentage;

    char grade;

    // --------------------------------------------------------
    // WELCOME BANNER
    // --------------------------------------------------------

    printf("========================================\n");
    printf("       STUDENT SCORE CALCULATOR\n");
    printf("========================================\n\n");

    // --------------------------------------------------------
    // INPUT: STUDENT NAME
    // --------------------------------------------------------

    printf("Enter student name: ");
    fgets(studentName, MAX_LEN, stdin);
    studentName[strcspn(studentName, "\n")] = '\0';

    // --------------------------------------------------------
    // INPUT: COURSE
    // --------------------------------------------------------

    printf("Enter course (BBIT/BCS): ");
    fgets(course, MAX_LEN, stdin);
    course[strcspn(course, "\n")] = '\0';

    // --------------------------------------------------------
    // INPUT: FOUR TEST SCORES
    // --------------------------------------------------------

    printf("Enter score for Test 1: ");
    scanf("%d", &score1);

    printf("Enter score for Test 2: ");
    scanf("%d", &score2);

    printf("Enter score for Test 3: ");
    scanf("%d", &score3);

    printf("Enter score for Test 4: ");
    scanf("%d", &score4);

    // --------------------------------------------------------
    // CALCULATIONS
    // --------------------------------------------------------

    // Calculate total score
    totalScore = score1 + score2 + score3 + score4;

    // Calculate average
    average = totalScore / 4.0;

    // Calculate percentage
    percentage = (totalScore / 400.0) * 100;

    // --------------------------------------------------------
    // CHALLENGE 2: FIND THE HIGHEST SCORE
    // --------------------------------------------------------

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

    // --------------------------------------------------------
    // CHALLENGE 3: ASSIGN A LETTER GRADE
    // --------------------------------------------------------

    if (percentage >= 80) {
        grade = 'A';
    }
    else if (percentage >= 70) {
        grade = 'B';
    }
    else if (percentage >= 60) {
        grade = 'C';
    }
    else if (percentage >= 50) {
        grade = 'D';
    }
    else {
        grade = 'F';
    }

    // --------------------------------------------------------
    // OUTPUT: REPORT CARD
    // --------------------------------------------------------

    printf("\n========================================\n");
    printf("             REPORT CARD\n");
    printf("========================================\n\n");

    printf("Student: %s\n", studentName);
    printf("Course: %s\n\n", course);

    printf("Test 1: %d/%d\n", score1, MAX_SCORE);
    printf("Test 2: %d/%d\n", score2, MAX_SCORE);
    printf("Test 3: %d/%d\n", score3, MAX_SCORE);
    printf("Test 4: %d/%d\n", score4, MAX_SCORE);

    printf("\nTotal: %d/400\n", totalScore);
    printf("Average: %.2f\n", average);
    printf("Percentage: %.2f%%\n", percentage);

    printf("Highest Score: %d\n", highestScore);
    printf("Letter Grade: %c\n", grade);

    // --------------------------------------------------------
    // PASS OR FAIL
    // --------------------------------------------------------

    if (percentage >= 50) {
        printf("Result: PASS\n");
    }
    else {
        printf("Result: FAIL\n");
    }

    printf("========================================\n");

    return 0;
}