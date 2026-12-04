/*Write a program to take a total number of seconds and mathematically break it down into number hours, remaining minutes (0-59 min) and leftover seconds (0-59 sec).

Input Format

A single integer representing the total number of seconds.
Output Format

Print three integers separated by space representing hours, minutes and seconds. 
Constraint

Input value: 0 ≤ seconds ≤ 100000
Sample Input

4530
Sample Output

1 15 30*/
#include<stdio.h>
int main()
{
    int ts;
    scanf("%d",&ts);
    int h,m,s;
    h=ts/3600;
    ts=ts%3600;
    m=ts/60;
    s=ts%60;
    printf("%d %d %d",h,m,s);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
