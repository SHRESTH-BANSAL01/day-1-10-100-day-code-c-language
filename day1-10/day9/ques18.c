/*Q18: Write a program that accepts a percentage (0-100) and assigns a grade based on the following criteria: 
90-100: Grade A 
80-89: Grade B 
70-79: Grade C 
60-69: Grade D 
below 60: Grade F.
*/

/*
Sample Test Cases:
Input 1:
95
Output 1:
Grade A

Input 2:
82
Output 2:
Grade B

Input 3:
68
Output 3:
Grade D

Input 4:
50
Output 4:
Grade F

*/

#include <stdio.h>

int main() {
    int mark;
    printf("enter mark: ");
    scanf("%d",&mark );
    
    if ( mark <= 100 && mark >= 90 ){
        printf("For %d you got grade 'A' \n ",mark);
        printf("pass\n");
    }
    else if ( mark <= 89 && mark >= 80 ){
        printf("For %d you got grade 'B' \n ",mark);
        printf("pass\n");
    }
    else if ( mark <= 79 && mark >=70 ){
        printf("For %d you got grade 'C' \n ",mark);
        printf("pass\n");
    }
    else if ( mark <= 69 && mark > 60 ){
        printf("For %d you got grade 'D' \n ",mark);
        printf("pass\n");
    }
    else if ( mark < 60 && mark >= 00 ){
        printf("For %d you got grade 'F' \n ",mark);
        printf("fail\n");
    }
    else {
        printf("invalid marks\n");
    }
return 0;
}