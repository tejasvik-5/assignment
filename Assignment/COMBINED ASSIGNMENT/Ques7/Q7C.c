// Assume a class of 5 students, each having marks in 3 subjects. Store the marks in a
// 2D array where each row represents a student and each column represents a subject.
// Perform the following:

// (c) Find the subject in which the class performed worst(lowest average marks).

#include<stdio.h>
int main(){
    int marks[5][3] = { {85, 90, 78},  
                        {88, 76, 92},
                        {90, 91, 89},
                        {70, 75, 80},
                        {95, 94, 96} };
    int i,j;
    float subjectAverages[3] = {0};
    for(j = 0; j < 3; j++) {
        int total = 0;
        for(i = 0; i < 5; i++) {
            total += marks[i][j];
        }
        subjectAverages[j] = total / 5.0;
    }
    int worstSubjectIndex = 0;
    for(j = 1; j < 3; j++) {
        if(subjectAverages[j] < subjectAverages[worstSubjectIndex]) {
            worstSubjectIndex = j;
        }
    }
printf("Class performed worst in Subject %d with average marks = %.2f\n", worstSubjectIndex + 1, subjectAverages[worstSubjectIndex]);
return 0;
}