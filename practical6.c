#include <stdio.h>

// Call by Value
void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    printf("Inside swapByValue: a = %d, b = %d\n", a, b);
}

// Call by Reference
void swapByReference(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    printf("Inside swapByReference: a = %d, b = %d\n", *a, *b);
}

int main() {
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("\nBefore swap: x = %d, y = %d\n", x, y);

    // Call by Value
    swapByValue(x, y);
    printf("After swapByValue (in main): x = %d, y = %d\n", x, y);

    // Call by Reference
    swapByReference(&x, &y);
    printf("After swapByReference (in main): x = %d, y = %d\n", x, y);

    return 0;
}
