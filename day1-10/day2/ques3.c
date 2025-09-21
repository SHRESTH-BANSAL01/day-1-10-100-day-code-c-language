//Q3: Write a program to calculate the area and perimeter of a rectangle given its length and breadth.

/*
Sample Test Cases:
Input 1:
5 10
Output 1:
Area=50, Perimeter=30

Input 2:
3 7
Output 2:
Area=21, Perimeter=20

*/

#include <stdio.h>

int main() {

    int length;
    int breadth;
    printf("enter length ,enter breath");
    scanf("%d,%d", &length,&breadth);
    
    int area =length*breadth;
    int perimeter =2*(length+breadth);
    
    printf("perimeter of reactangle= %d\n",perimeter);
    printf("area of reactangle= %d\n",area);
    
    return 0;
}
