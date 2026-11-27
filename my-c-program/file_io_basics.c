#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *inputFile;
    FILE *outputFile;

    inputFile = fopen("numbers.txt", "r");

    if (inputFile == NULL) {
        fprintf(stderr, "Error: Could not open numbers.txt!\n");
        return 1;
    }

    int num;
    int sum = 0;
    int result;

    printf("Reading numbers from file...\n");

    while ((result = fscanf(inputFile, "%d", &num)) == 1) {
        printf("Read: %d\n", num);
        sum += num;
    }

    if (result != EOF) {
        fprintf(stderr, "Error: Invalid data in numbers.txt!\n");
        fclose(inputFile);
        return 1;
    }

    fclose(inputFile);

    printf("Total Sum: %d\n", sum);

    outputFile = fopen("sum.txt", "w");

    if (outputFile == NULL) {
        fprintf(stderr, "Error: Could not create sum.txt!\n");
        return 1;
    }

    fprintf(outputFile, "The total sum is: %d\n", sum);
    fprintf(outputFile, "Calculated automatically by the C program.\n");

    fclose(outputFile);

    printf("Result successfully saved to sum.txt!\n");

    return 0;
}