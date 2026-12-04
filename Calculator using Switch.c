/*Calculator

Problem Statement

Write a C program that accepts two integers and an operator.

Perform the operation according to the following conditions:

+ → Addition

- → Subtraction

* → Multiplication

/ → Integer division

% → Remainder

If an invalid operator is entered, display Invalid Operator.

If division or remainder is attempted with zero, display Cannot Divide by Zero.

Input Format

First line: Two integers.

Second line: An operator.

Output Format

Display the result or the appropriate error message.

Sample Test Case 1

Input

20 5

+

Output

25

Sample Test Case 2

Input

20 3

%

Output

2
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,b;
    char op;
    scanf("%d %d",&a,&b);
    scanf("\n%c",&op);
    switch(op){
        case'+':
            printf("%d",a+b);
            break;
        case'-':
            printf("%d",a-b);
            break;
        case'*':
            printf("%d",a*b);
            break;
        case'/':
            if(b!=0){
                printf("%d",a/b);
            }
            else{
                printf("Cannot Divide by Zero");
            }
            break;
        case'%':
            if(b!=0){
                printf("%d",a%b);
            }
            else{
                printf("Cannot divided by zero");
            }
            break;
        default:
            printf("Invalid Operator");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
