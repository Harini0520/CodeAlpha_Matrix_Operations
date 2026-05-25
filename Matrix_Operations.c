#include <stdio.h>

#define MAX 10

// Function to input matrix
void inputMatrix(int matrix[MAX][MAX], int rows, int cols) {
    int i, j;

    printf("Enter matrix elements:\n");

    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
}

// Function to display matrix
void displayMatrix(int matrix[MAX][MAX], int rows, int cols) {
    int i, j;

    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
}

// Function for matrix addition
void addMatrix(int a[MAX][MAX], int b[MAX][MAX], int result[MAX][MAX], int rows, int cols) {
    int i, j;

    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            result[i][j] = a[i][j] + b[i][j];
        }
    }
}

// Function for matrix multiplication
void multiplyMatrix(int a[MAX][MAX], int b[MAX][MAX], int result[MAX][MAX], int r1, int c1, int c2) {
    int i, j, k;

    for(i = 0; i < r1; i++) {
        for(j = 0; j < c2; j++) {
            result[i][j] = 0;

            for(k = 0; k < c1; k++) {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}

// Function for transpose
void transposeMatrix(int matrix[MAX][MAX], int transpose[MAX][MAX], int rows, int cols) {
    int i, j;

    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }
}

int main() {

    int a[MAX][MAX], b[MAX][MAX], result[MAX][MAX], transpose[MAX][MAX];
    int r1, c1, r2, c2;
    int choice;

    printf("====================================\n");
    printf("        MATRIX OPERATIONS\n");
    printf("====================================\n");

    // Input dimensions
    printf("Enter rows and columns of Matrix A: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of Matrix B: ");
    scanf("%d %d", &r2, &c2);

    // Input matrices
    printf("\nEnter Matrix A:\n");
    inputMatrix(a, r1, c1);

    printf("\nEnter Matrix B:\n");
    inputMatrix(b, r2, c2);

    // Menu
    printf("\nChoose Operation:\n");
    printf("1. Matrix Addition\n");
    printf("2. Matrix Multiplication\n");
    printf("3. Transpose of Matrix A\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice) {

        case 1:

            if(r1 == r2 && c1 == c2) {

                addMatrix(a, b, result, r1, c1);

                printf("\nResult of Matrix Addition:\n");
                displayMatrix(result, r1, c1);

            } else {
                printf("\nMatrix Addition not possible!");
            }

            break;

        case 2:

            if(c1 == r2) {

                multiplyMatrix(a, b, result, r1, c1, c2);

                printf("\nResult of Matrix Multiplication:\n");
                displayMatrix(result, r1, c2);

            } else {
                printf("\nMatrix Multiplication not possible!");
            }

            break;

        case 3:

            transposeMatrix(a, transpose, r1, c1);

            printf("\nTranspose of Matrix A:\n");
            displayMatrix(transpose, c1, r1);

            break;

        default:
            printf("\nInvalid Choice!");
    }

    return 0;
}