// Q6. Maximum in Each Row & Column 
// Write a program that takes a 4 × 4 matrix and finds the maximum element in each
// row and each column. 

#include<stdio.h>
int main(){
    int matrix[4][4];
    int i,j;
    // Input matrix
    printf("Enter elements of 4x4 matrix:\n");
    for(i = 0; i < 4; i++) {
        for(j = 0; j < 4; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    // Print matrix
    printf("\nThe 4x4 Matrix is:\n");
    for(i = 0; i < 4; i++) {
        for(j = 0; j < 4; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
    // Find maximum in each row
    printf("\nMaximum element in each row:\n");
    for(i = 0; i < 4; i++) {
        int maxRow = matrix[i][0];
        for(j = 1; j < 4; j++) {
            if(matrix[i][j] > maxRow) { 
                maxRow = matrix[i][j];
            }
        }
        printf("Row %d: %d\n", i + 1, maxRow);
    }
    // Find maximum in each column
    printf("\nMaximum element in each column:\n");
    for(j = 0; j < 4; j++) {
        int maxCol = matrix[0][j];
        for(i = 1; i < 4; i++) {
            if(matrix[i][j] > maxCol) {
                maxCol = matrix[i][j];
            }
        }
        printf("Column %d: %d\n", j + 1, maxCol);
    }
    return 0;
}   