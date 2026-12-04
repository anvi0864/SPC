/*Fibonacci Series

A learning application generates a Fibonacci sequence for students studying numerical sequences.

Write a C program to print the first N terms of the Fibonacci series.

The Fibonacci series starts with 0 and 1, and each subsequent term is the sum of the previous two terms.

Input Format:

A single positive integer N.

Output Format:

Print the first N Fibonacci terms separated by spaces.

Sample Test Case 1

Input:

5

Output:

0 1 1 2 3

Sample Test Case 2

Input:

8

Output:

0 1 1 2 3 5 8 13
*/
#include<stdio.h>
int main(){
int n;
scanf("%d",&n);
int a= 0;
int c= 1;
printf("%d ",a); 
for(int i=1; i<=(n-1);i++)
{  printf("%d ",c);
    int b= a+c;
    a=c;
      c=b;
}
    /* Enter your code here.*/
return 0;
}
