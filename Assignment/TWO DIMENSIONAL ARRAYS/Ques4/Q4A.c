// Matrix Operations 
// Write a program to input two 3 × 3 matrices. Perform and display:
// (a) Matrix addition

#include<stdio.h>
int main(){
    int matrix1[3][3], matrix2[3][3], sum[3][3];
    int i,j;
    // Input first matrix
    printf("Enter elements of first 3x3 matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            scanf("%d", &matrix1[i][j]);
        }
    }
    // Print first matrix
    printf("Enter elements of second 3x3 matrix:\n");
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            scanf("%d", &matrix2[i][j]);
        }
    }
    // Input second matrix
    printf("\nFirst Matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("%d ", matrix1[i][j]);
        }
        printf("\n");
    }
    // Print second matrix
    printf("\nSecond Matrix:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("%d ", matrix2[i][j]);
        }
        printf("\n");
    }
    // Matrix addition 

    printf("\nSum of the two matrix after addition:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            sum[i][j] = matrix1[i][j] + matrix2[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
      
   