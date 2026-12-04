/*ne bucket of paint covers exactly 150 square feet area of a wall.

Write a program to read the wall's total area and calculate how many full buckets are needed to paint the given area wall and exactly how much unpainted area is left over.

Input Format

A single integer representing the total square footage of the wall. 
Output Format

Print two integers separated by space representing the number of full buckets needed and the leftover area of wall left unpainted. 
Constraint

Input area: 1 ≤ area ≤ 1000000
You must consider using full buckets of paint, i.e. no partial painting of wall area.
Sample Input

320
Sample Output

2 20
Explanation

For sample input, 
Given wall's area = 320
As provided, 1 bucket of paint covers 150 sq. foot of area of wall
Mathematically, for area 320, we need 320/150 i.e. 2 bucket convering 300 area.
Now 20 is left from 320, as we can't use paint bucket partially.
So, output in format of <bucket used> <area left> is:
2 20*/

#include<stdio.h>
int main()
{
    int ta;
    scanf("%d",&ta);
    int tb,la;
    tb=ta/150;
    la=ta%150;
    printf("%d %d",tb,la);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
