#include <stdio.h>
#include <string.h>

int main() {
    char name[50];

    printf("Enter your name: ");

    if (fgets(name, sizeof(name), stdin) == NULL) {
        printf("Input error.\n");
        return 1;
    }

    name[strcspn(name, "\n")] = '\0';

    printf("Name: %s\n", name);
    printf("Length: %zu\n", strlen(name));

    if (strlen(name) > 0) {
        printf("First character: %c\n", name[0]);
    } else {
        printf("No name was entered.\n");
    }

    char copy[50];
    strcpy(copy, name);

    printf("Copy: %s\n", copy);

    return 0;
}