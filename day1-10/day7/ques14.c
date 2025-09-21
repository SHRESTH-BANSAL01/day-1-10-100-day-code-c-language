//Q14: Write a program to input a character and check whether it is a vowel or consonant using if–else.

/*
Sample Test Cases:
Input 1:
a
Output 1:
Vowel

Input 2:
b
Output 2:
Consonant

*/

#include <stdio.h>

int main() {
    char character;
    printf("enter a alphabet ");
    scanf("%c ", &character );
    
    if ((character >= 'A' && character <= 'Z') || (character >= 'a' && character <= 'z')){
        if ( character == 'A' || character == 'E' || character == 'I' ||character == 'O' || character == 'U' || character == 'a' || character == 'e' || character == 'i' || character == 'o' || character == 'u' ){
            printf("%c is a vowel",character);
        }
        else {
            printf("%c is a constant",character);
        }
    }
    else {
        printf("%c is not a alphabet ",character);
    }
    
    return 0;
}
