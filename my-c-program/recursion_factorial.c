#include <stdio.h>

int factorialRecursive(int n) {
    if (n <= 1) {
        return 1;
    }

    return n * factorialRecursive(n - 1);
}

int factorialTailHelper(int n, int accumulator) {
    if (n <= 1) {
        return accumulator;
    }

    return factorialTailHelper(n - 1, n * accumulator);
}

int factorialTail(int n) {
    return factorialTailHelper(n, 1);
}

int main() {
    int num;

    printf("Enter a number to calculate factorial (0-12): ");
    scanf("%d", &num);

    if (num < 0 || num > 12) {
        printf("Please enter a number between 0 and 12.\n");
        return 1;
    }

    printf("\nUsing simple recursion:\n");
    printf("%d! = %d\n", num, factorialRecursive(num));

    printf("\nUsing tail recursion:\n");
    printf("%d! = %d\n", num, factorialTail(num));

    printf("\n--- Comparison ---\n");
    printf("Simple recursion: Clear and easy to understand.\n");
    printf("Tail recursion: Uses an accumulator.\n");

    return 0;
}