// Write a program to input two 3 × 3 matrices. Perform and display:
// (c) Matrix multiplication 

#include<stdio.h>
int main(){
    int matrix1[3][3], matrix2[3][3], product[3][3];
    int i,j,k;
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
    // Matrix multiplication
    printf("\nProduct of the two matrix after multiplication:\n");      
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            product[i][j] = 0; // Initialize the product cell
            for(k = 0; k < 3; k++) {
                product[i][j] += matrix1[i][k] * matrix2[k][j];
            }
            printf("%d ", product[i][j]);
        }
        printf("\n");
    }
    return 0;
}