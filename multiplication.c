#include <stdio.h>

// Function to multiply array elements
int multiply(int *arr, int n) {
    int i, product = 1;
    for(i = 0; i < n; i++) {
        product *= *(arr + i);  // Using pointer arithmetic
    }
    return product;
}

int main() {
    int n, i;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int result = multiply(arr, n);
    printf("Multiplication of array elements = %d\n", result);

    return 0;
}
