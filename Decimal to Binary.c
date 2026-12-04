/*Decimal to Binary

A computer fundamentals application needs to convert a decimal number into its binary representation.

Write a C program to convert a positive decimal integer into binary using a loop.

Input Format:

A single positive decimal integer.

Output Format:

Print its binary representation.

Sample Test Case 1

Input:

10

Output:

1010

Sample Test Case 2

Input:

25

Output:

11001
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
   int num,rem=0,res=0,mul=1;
    scanf("%d",&num);
    while(num>0){
        rem=num%2;
        res=rem*mul+res;
        mul=mul*10;
        num=num/2;
    }
    printf("%d",res);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
