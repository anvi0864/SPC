/*Your task is to evaluate a given integer and convert it into a sequence of "raindrop" sounds based on its divisibility by specific factors. You must use conditional statements to check the number and combine outputs sequentially if multiple conditions are true.

Description of Tasks:

If the number is perfectly divisible by 3, print Pling.
If the number is perfectly divisible by 5, print Plang.
If the number is perfectly divisible by 7, print Plong.
If the number meets multiple conditions, the sounds must be printed immediately next to each other without spaces (for example, a number divisible by 3 and 5 will result in PlingPlang).
If the number is completely indivisible by 3, 5, or 7, print the original number itself.
Input Format

A single integer representing the number to be evaluated.
Output Format

The direct text output of the combined sounds, or the integer itself.
Constraints

Input number: 1 ≤ num ≤ 100000
Sample Testcases

Sample Input 1:

28
Sample Output 1:

Plong
Sample Input 2:

30
Sample Output 2:

PlingPlang
Sample Input 3:

34
Sample Output 3:

34
*/
#include <stdio.h>
int main()
{ int n,n3,n5,n7;
 scanf("%d",&n);
 if(n%3==0){
     printf("Pling");
 }
  if(n%5==0){
     printf("Plang");
 }
  if(n%7==0){
     printf("Plong");
 }
 else if(n%3!=0 && n%5!=0 && n%7!=0){
     printf("%d",n);
 }
    return 0;
}
