#include <stdio.h>

// Function for matrix addition
void addMatrix(int a[10][10], int b[10][10], int r, int c) {
    int i, j;
    printf("\nMatrix Addition:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            printf("%d ", a[i][j] + b[i][j]);
        }
        printf("\n");
    }
}

// Function for matrix multiplication
void multiplyMatrix(int a[10][10], int b[10][10], int r, int c) {
    int i, j, k, result[10][10] = {0};

    printf("\nMatrix Multiplication:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            for (k = 0; k < c; k++) {
                result[i][j] += a[i][k] * b[k][j];
            }
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }
}

// Function for transpose
void transposeMatrix(int a[10][10], int r, int c) {
    int i, j;
    printf("\nTranspose of Matrix A:\n");
    for (i = 0; i < c; i++) {
        for (j = 0; j < r; j++) {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
}

int main() {
    int a[10][10], b[10][10];
    int r, c, i, j;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &b[i][j]);

    addMatrix(a, b, r, c);
    multiplyMatrix(a, b, r, c);
    transposeMatrix(a, r, c);

    return 0;
}
