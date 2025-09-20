// Write a program to input n integers into an array and perform the following using loops:
// (c) Count how many numbers are even and how many are odd.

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
    int evenCount = 0;
    int oddCount = 0;
    for(int i = 0; i < x; i++) {
        if(arr[i] % 2 == 0)
            evenCount++;
        else
            oddCount++;
    }
    printf("Count of even numbers: %d\n", evenCount);
    printf("Count of odd numbers: %d\n", oddCount);
    return 0;
}