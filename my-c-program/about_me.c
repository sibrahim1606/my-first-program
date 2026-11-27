1
#include <stdio.h>
#include <string.h>

#define MAX_LEN 200

int main() {

    // VARIABLE DECLARATIONS
    char name[MAX_LEN];
    char course[MAX_LEN];
    char hobby[MAX_LEN];
    char reason[MAX_LEN];
    char expectation[MAX_LEN];
    char definition[MAX_LEN];
    char food[MAX_LEN];

    // WELCOME MESSAGE
    printf("========================================\n");
    printf(" WELCOME TO YOUR FIRST C PROGRAM!\n");
    printf("========================================\n\n");

    // QUESTION 1: NAME
    printf("1. What is your name? ");
    fgets(name, MAX_LEN, stdin);
    name[strcspn(name, "\n")] = '\0';

    // QUESTION 2: COURSE
    printf("2. What course are you doing? (BBIT/BCS): ");
    fgets(course, MAX_LEN, stdin);
    course[strcspn(course, "\n")] = '\0';

    // QUESTION 3: HOBBY
    printf("3. What is your hobby? ");
    fgets(hobby, MAX_LEN, stdin);
    hobby[strcspn(hobby, "\n")] = '\0';

    // QUESTION 4: REASON FOR CHOOSING COURSE
    printf("4. Why did you choose this course? ");
    fgets(reason, MAX_LEN, stdin);
    reason[strcspn(reason, "\n")] = '\0';

    // QUESTION 5: EXPECTATIONS
    printf("5. What do you expect to learn in programming? ");
    fgets(expectation, MAX_LEN, stdin);
    expectation[strcspn(expectation, "\n")] = '\0';

    // QUESTION 6: DEFINITION OF PROGRAMMING
    printf("6. In your own words, what is programming? ");
    fgets(definition, MAX_LEN, stdin);
    definition[strcspn(definition, "\n")] = '\0';

    // QUESTION 7: FAVOURITE FOOD
    printf("7. What is your favourite food? ");
    fgets(food, MAX_LEN, stdin);
    food[strcspn(food, "\n")] = '\0';

    // DISPLAY PROFILE SUMMARY
    printf("\n========================================\n");
    printf(" YOUR PROFILE SUMMARY\n");
    printf("========================================\n\n");

    printf("Name: %s\n", name);
    printf("Course: %s\n", course);
    printf("Hobby: %s\n", hobby);
    printf("Reason: %s\n", reason);
    printf("Expectation: %s\n", expectation);
    printf("Programming is: %s\n", definition);
    printf("Favourite Food: %s\n", food);

    // PERSONALIZED MESSAGE
    printf("\nGreat job, %s!\n", name);

    printf("\n========================================\n");
    printf(" Thank you for completing this!\n");
    printf("========================================\n");

    return 0;
}