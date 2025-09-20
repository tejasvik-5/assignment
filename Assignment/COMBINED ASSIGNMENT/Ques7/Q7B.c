// Assume a class of 5 students, each having marks in 3 subjects. Store the marks in a
// 2D array where each row represents a student and each column represents a subject.
// Perform the following:

// (b) Find the highest scorer (student with maximum total marks). 

#include<stdio.h>
int main(){
    int marks[5][3] = { {85, 90, 78},
                        {88, 76, 92},
                        {90, 91, 89},
                        {70, 75, 80},
                        {95, 94, 96} };
    int i,j;
    int totals[5] = {0}; // Array to store total marks of each student
    for(i = 0; i < 5; i++) {
        for(j = 0; j < 3; j++) {
            totals[i] += marks[i][j];
        }
    }       
    int highest_scorer = 0;
    for(i = 1; i < 5; i++) {
        if(totals[i] > totals[highest_scorer]) {           
            highest_scorer = i;
        }
    }   
    printf("Highest scorer is Student %d with total marks = %d\n", highest_scorer + 1, totals[highest_scorer]);
    return 0;
}