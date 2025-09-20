// Transpose of a Matrix 
// Write a program to find the transpose of a given 3 × 3 matrix

#include<stdio.h>
int main(){
    int matrix[3][3], transpose[3][3];
    int i,j;
    // Input matrix
    printf("Enter elements of 3x3 matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    // Print original matrix
    printf("\nOriginal Matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
    // Calculating transpose
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            transpose[j][i] = matrix[i][j]; // Assigning values to transpose matrix
        }
    }
    // Print transpose matrix
    printf("\nTranspose of the Matrix:\n");     
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("%d ", transpose[i][j]);
        }
        printf("\n");
    }
    return 0;
}