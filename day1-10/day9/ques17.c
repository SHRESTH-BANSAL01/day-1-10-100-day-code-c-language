//Q17: Write a program to find the roots of a quadratic equation and categorize them.

/*
Sample Test Cases:
Input 1:
1 -3 2
Output 1:
Roots are real and different: 2, 1

Input 2:
1 -2 1
Output 2:
Roots are real and same: 1

Input 3:
1 2 5
Output 3:
Roots are complex

*/

#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c;
    float firstroot, secondroot, real, imag;

    // Input coefficients
    printf("Enter coefficients a, b and c: ");
    scanf("%f ,%f ,%f", &a, &b, &c);

    // Categorize and compute roots
    if ( b * b - 4 * a * c > 0) {
        firstroot = (-b + pow (( b * b - 4 * a * c),1/2)) / (2 * a);
     secondroot = (-b - pow (( b * b - 4 * a * c),1/2)) / (2 * a);
        printf("Roots are real and different: %f, %f\n", firstroot, secondroot);
    } else if ( b * b - 4 * a * c == 0) {
        firstroot = -b / (2 * a);
        printf("Roots are real and same: %f\n", firstroot);
    } else {
        real = -b / (2 * a);
        imag = -pow (( b * b - 4 * a * c),1/2) / (2 * a);
        printf("Roots are complex: %f + %fi, %f - %fi\n", real, imag, real, imag);
    }

    return 0;
}