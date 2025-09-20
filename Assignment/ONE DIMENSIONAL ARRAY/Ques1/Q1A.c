// Write a program to input n integers into an array and perform the following using loops:
// (a) Find the largest and smallest number. 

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

    int largest = arr[0];
    int smallest = arr[0];

    for(int i = 1; i < x; i++) {
        if(arr[i] > largest)
            largest = arr[i];
        if(arr[i] < smallest)
            smallest = arr[i];
    }

    printf("Largest number: %d\n", largest);
    printf("Smallest number: %d\n", smallest);

    return 0;
}