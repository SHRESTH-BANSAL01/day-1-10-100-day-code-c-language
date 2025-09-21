//Q9: Write a program to calculate simple and compound interest for given principal, rate, and time.

/*
Sample Test Cases:
Input 1:
1000 5 2
Output 1:
Simple Interest=100, Compound Interest=102.5

Input 2:
5000 7 3
Output 2:
Simple Interest=1050, Compound Interest=1125.76

*/

#include <stdio.h>
#include <math.h>  // Required for pow() function

int main() {
    float principal, rate, time;
    float simpleInterest, compoundInterest, amount;

    printf("enter principal ,rate ,time");
    scanf("%f,%f,%f",&principal ,&rate ,&time );


    // Calculate Simple Interest
    simpleInterest = (principal * rate * time) / 100;

    // Calculate Compound Interest
    amount = principal * pow((1 + rate / 100), time);
    compoundInterest = amount - principal;

    printf("Simple Interest = %f\n", simpleInterest);
    printf("Compound Interest = %f\n", compoundInterest);
    printf("Total Amount after Compound Interest = %f\n", amount);

    return 0;
}
