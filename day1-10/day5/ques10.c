//Q10: Write a program to input time in seconds and convert it to hours:minutes:seconds format.

/*
Sample Test Cases:
Input 1:
3661
Output 1:
1:1:1

Input 2:
7322
Output 2:
2:2:2

*/

#include <stdio.h>

int main() {
    int Inputseconds;
    int hours, minutes, seconds;

    // Input time in seconds
    printf("Enter time in seconds: ");
    scanf("%d", &Inputseconds);

    // Calculate hours, minutes, and seconds
    hours = Inputseconds / 3600;
    Inputseconds = Inputseconds % 3600;
    
    minutes = Inputseconds  / 60;
    seconds = Inputseconds % 60;

    // Output in HH:MM:SS format
    printf("Time = %d:%d:%d\n", hours, minutes, seconds);

    return 0;
}
