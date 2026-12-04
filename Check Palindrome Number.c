/*Check Palindrome Number

A security system accepts only transaction IDs that read the same from both directions.

Write a C program to check whether a number is a palindrome (Palindrome is a number that is same if we reverse its digits also).

Input Format:

A positive integer.

Output Format:

Print Palindrome or Not Palindrome.

Sample Test Case 1

Input:

121

Output:

Palindrome

Explanation:

On reversing the number 121, the answer is 121 only which is same as the original number. So, 121 is palindrome number.

Sample Test Case 2

Input:

123

Output:

Not Palindrome

Explanation:

On reversing the number 123, the answer is 321 only which is same as the original number. So, 123 is not a palindrome number.
*/
#include<stdio.h>
int main(){
int n,original,digit,rev=0;
scanf("%d",&n);
original = n;
while(n>0){
    digit=n%10;
    rev=rev*10+digit;
    n=n/10;
}
if(rev == original){
    printf("Palindrome");
}
else{
    printf("Not Palindrome");
}
    /* Enter your code here. */
return 0;
}
