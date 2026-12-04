/*Check Prime Number

A science club labels certain numbers as "special" if they are prime. Your task is to help identify whether a given number is prime.

Write a C program that accepts a positive integer and determines whether it is a prime number.

Input Format:

A single positive integer.

Output Format:

Print Prime if the number is prime; otherwise print Not Prime.

Sample Test Case 1

Input:

13

Output:

Prime

Sample Test Case 2

Input:

15

Output:

Not Prime
*/
#include<stdio.h>
int main(){
int n,c=0;
scanf("%d",&n);
for(int i=1; i<=n; i++){
    if(n%i==0){
        c++;
    }
    }
if(c == 2){
    printf("Prime");
}
else{
    printf("Not Prime");
}
    /* Enter your code here.  */
return 0;
}
