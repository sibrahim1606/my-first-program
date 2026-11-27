#include <stdio.h>

// Pass-by-value: works on copies
void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;

    printf("Inside function after swap: a = %d, b = %d\n", a, b);
}

// Pass-by-pointer: changes original variables
void swapByPointer(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 10;
    int y = 20;

    printf("Before calling swapByValue:\n");
    printf("x = %d, y = %d\n", x, y);

    swapByValue(x, y);

    printf("After calling swapByValue:\n");
    printf("x = %d, y = %d\n", x, y);

    printf("\nNow swapping using pointers:\n");
    swapByPointer(&x, &y);

    printf("After calling swapByPointer:\n");
    printf("x = %d, y = %d\n", x, y);

    return 0;
}