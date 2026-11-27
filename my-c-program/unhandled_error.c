#include <stdio.h>

int main() {
    FILE *myFile = fopen("missing_file.txt", "r");

    // Intentionally skipping the NULL check.
    // This demonstrates what can happen when file errors are ignored.

    char data[100];

    printf("Attempting to read from missing file...\n");

    fscanf(myFile, "%99s", data);

    printf("Data read: %s\n", data);

    fclose(myFile);

    return 0;
}