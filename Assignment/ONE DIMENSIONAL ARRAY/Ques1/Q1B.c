// Write a program to input n integers into an array and perform the following using loops:
// (b) Calculate the average of all numbers.

#include<stdio.h>
int main(){
    int x;
    printf("Enter the number of elements you want: ");
    scanf("%d", &x);
    int arr[x];
    printf("Enter %d integers:\n", x);
    for(int i = 0; i < x; i++) {
        scanf("%d", &arr[i]);
    }
    int sum = 0;
    for(int i = 0; i < x; i++) {
        sum += arr[i];
    }
    double average = (double)sum / x;
    printf("Average of all numbers: %.2f\n", average);
    return 0;
}