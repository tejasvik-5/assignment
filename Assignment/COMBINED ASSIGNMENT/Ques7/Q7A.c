// Assume a class of 5 students, each having marks in 3 subjects. Store the marks in a
// 2D array where each row represents a student and each column represents a subject.
// Perform the following:

// (a) Calculate the total and average marks of each student. 

#include<stdio.h>
int main(){
    int marks[5][3] = { {85, 90, 78},
                        {88, 76, 92},
                        {90, 91, 89},
                        {70, 75, 80},
                        {95, 94, 96} };
int i,j;
printf("Total and Average marks of each student:\n");
for(i = 0; i < 5; i++) {
    int total = 0;  
    for(j = 0; j < 3; j++) {
        total += marks[i][j];
    }
    float average = total / 3.0;
    printf("Student %d: Total = %d, Average = %.2f\n", i + 1, total, average);
}
return 0;
}
    