//Q2: Write a program to input two numbers and display their sum, difference, product, and quotient.

/*
Sample Test Cases:
Input 1:
10 2
Output 1:
Sum=12, Diff=8, Product=20, Quotient=5

Input 2:
7 3
Output 2:
Sum=10, Diff=4, Product=21, Quotient=2

*/

#include <stdio.h>

int main() {
    float a,b;
    printf("enter two no. seperated by commas ");
    scanf("%f,%f ",&a,&b);
    
    float sum = a+b;
    printf("sum= %f\n ",sum);
    
    float difference = a-b;
    printf("difference= %f\n ",difference);
    
    float product = a*b;
    printf("product= %f\n ",product);
    
    float quotient= a/b;
    if (b != 0 ) {
    printf("quotient= %f\n ",quotient);
    }
    else{
        printf("undifined");
    }

    return 0;
}
