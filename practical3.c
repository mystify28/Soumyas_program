#include <stdio.h>

int main() {
    int n, i, j;
    printf("Enter the number of rows: ");
    scanf("%d", &n);

    printf("\n=== Right-Angled Triangle (Filled) ===\n");
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n=== Right-Angled Triangle (Hollow) ===\n");
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= i; j++) {
            if (j == 1 || j == i || i == n)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }

    printf("\n=== Equilateral Triangle (Filled) ===\n");
    for(i = 1; i <= n; i++) {
        for(j = i; j < n; j++)
            printf(" "); // spaces before stars
        for(j = 1; j <= (2*i - 1); j++)
            printf("*");
        printf("\n");
    }

    printf("\n=== Equilateral Triangle (Hollow) ===\n");
    for(i = 1; i <= n; i++) {
        for(j = i; j < n; j++)
            printf(" "); // spaces before stars
        for(j = 1; j <= (2*i - 1); j++) {
            if (j == 1 || j == (2*i - 1) || i == n)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}
