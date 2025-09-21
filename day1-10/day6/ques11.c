//Q11: Write a program to input an integer and check whether it is even or odd using if–else.

/*
Sample Test Cases:
Input 1:
7
Output 1:
7 is odd

Input 2:
12
Output 2:
12 is even

*/

#include <stdio.h>

int main() {
    int number;
    printf("enter number ");
    scanf("%d ",&number);
    
    if(number % 2 == 0){
        printf("number= %d\n",number);
        printf("%d is a even no. ",number);
    }
    else {
        printf("number= %d\n",number);
        printf("%d is a odd no. ",number);
    }

    return 0;
}
