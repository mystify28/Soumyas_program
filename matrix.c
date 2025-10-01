#include <stdio.h>

int main() {
    int m, n, p, q, i, j, k;

    // Matrix sizes
    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &m, &n);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &p, &q);

    int A[m][n], B[p][q], C[m][n], result[m][q];

    // Input first matrix
    printf("\nEnter elements of first matrix:\n");
    for(i = 0; i < m; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &A[i][j]);

    // Input second matrix
    printf("\nEnter elements of second matrix:\n");
    for(i = 0; i < p; i++)
        for(j = 0; j < q; j++)
            scanf("%d", &B[i][j]);

    // 1. Addition (only if same size)
    if(m == p && n == q) {
        printf("\nAddition of matrices:\n");
        for(i = 0; i < m; i++) {
            for(j = 0; j < n; j++) {
                C[i][j] = A[i][j] + B[i][j];
                printf("%d ", C[i][j]);
            }
            printf("\n");
        }
    } else {
        printf("\nAddition not possible (size mismatch)\n");
    }

    // 2. Subtraction (only if same size)
    if(m == p && n == q) {
        printf("\nSubtraction of matrices:\n");
        for(i = 0; i < m; i++) {
            for(j = 0; j < n; j++) {
                C[i][j] = A[i][j] - B[i][j];
                printf("%d ", C[i][j]);
            }
            printf("\n");
        }
    } else {
        printf("\nSubtraction not possible (size mismatch)\n");
    }

    // 3. Multiplication (only if n == p)
    if(n == p) {
        printf("\nMultiplication of matrices:\n");
        for(i = 0; i < m; i++) {
            for(j = 0; j < q; j++) {
                result[i][j] = 0;
                for(k = 0; k < n; k++) {
                    result[i][j] += A[i][k] * B[k][j];
                }
                printf("%d ", result[i][j]);
            }
            printf("\n");
        }
    } else {
        printf("\nMultiplication not possible (size mismatch)\n");
    }

    // 4. Transpose of first matrix
    printf("\nTranspose of first matrix:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            printf("%d ", A[j][i]);
        }
        printf("\n");
    }

    // Transpose of second matrix
    printf("\nTranspose of second matrix:\n");
    for(i = 0; i < q; i++) {
        for(j = 0; j < p; j++) {
            printf("%d ", B[j][i]);
        }
        printf("\n");
    }

    return 0;
}
