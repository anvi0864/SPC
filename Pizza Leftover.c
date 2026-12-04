/*Write a program to calculate exactly how many whole slices of pizza will be left over if a total number of slices is divided equally among a given number of friends. You are given total slices and number of friends as input.

Input Format

Two integers separated by space representing the total slices and the number of friends. 
Output Format

Print a single integer representing the leftover slices. 
Constraints

No. of slices: 1 ≤ slices ≤ 10000
No. of friends: 1 ≤ friends ≤ 10000
Sample Input

10 3 
Sample Output

1
Explanation

When mathematically distributing equal amount of slices, you can given 3 slices to each of 3 friends and left with 1 leftover slice.
*/
#include<stdio.h>
int main()
{
    int ts,tf;
    scanf("%d %d",&ts,&tf);
    int ls;
    ls=ts%tf;
    printf("%d",ls);
    //Write your code here
    return 0;
}
