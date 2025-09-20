// Element Search with Operators
// Write a program to input n integers in an array. Ask the user for a number and check if
// it exists in the array using the ternary operator. Print "Found" or "Not Found".

#include<stdio.h>
int main(){
    int x, num, found = 0;
    printf("Enter the number of elements you want: ");
    scanf("%d", &x);
    int arr[x];
    printf("Enter %d integers:\n", x);
    for(int i = 0; i < x; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter a number to check: ");
    scanf("%d", &num);
    for(int i = 0; i < x; i++) {
        if(arr[i] == num) {
            found = 1;
            break;
        }
    }
    found ? printf("Found\n") : printf("Not Found\n");
    return 0;
}