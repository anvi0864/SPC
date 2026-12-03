/*
Problem Statement:

A Strong number equals the sum of the factorials of its digits. Write two functions:

int factorial(int d), which returns d!
int isStrong(int n), which calls factorial() for each digit
Print whether the given number is a Strong number.

Input Format:

A single integer n.

Output Format:

Print Strong or Not Strong.
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{ int n,digit,org,sum=0,fact=1;
 scanf("%d",&n);
 org=n;
 while(org>0){
     digit=org%10;
      fact=1;
     for(int i=1;i<=digit;i++){
        fact= fact*i;
     }
     sum=sum+fact;
     org=org/10;
 }
 if(sum==n){
     printf("Strong");
 }
 else{
     printf("Not Strong");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
