/*Check Armstrong Number

A digital puzzle considers a number special if it is an Armstrong number.

Write a C program to check whether a 3-digit number is an Armstrong number.

A 3-digit Armstrong number is a number whose value is equal to the sum of the cubes of its digits. For a 3-digit number, separate each digit, calculate the cube of each digit, add them together, and compare the sum with the original number. If both are equal, print Armstrong; otherwise, print Not Armstrong.

Input Format:

A three-digit integer.

Output Format:

Print Armstrong or Not Armstrong.

Sample Test Case 1

Input:

153

Output:

Armstrong

Explanation:

The digits are 1, 5, and 3.

1^3 +5^3+3^3=1+125+27=153

Since the sum of the cubes of the digits is equal to the original number, the output is Armstrong.

Sample Test Case 2

Input:

123

Output:

Not Armstrong

Explanation:

The digits are 1, 2, and 3.

1^3+2^3+3^3=1+8+27=36

Since the sum of the cubes of the digits is not equal to the original number (123), the output is Not Armstrong.
*/
#include<stdio.h>
int main(){
int n,original,digit,cube=0;
scanf("%d",&n);
original = n;
while(n>0){
    digit=n%10;
    cube =cube+digit*digit*digit;
    n=n/10;
}
if(cube == original){
    printf("Armstrong");
}
else{
    printf("Not Armstrong");
}
    /* Enter your code here.*/
return 0;
}
