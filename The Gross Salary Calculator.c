/*Write a program to take an employee's base salary as an integer and calculate their total gross salary by mathematically adding a 20% House Rent Allowance and a 40% Dearness Allowance.

Input Format

A single integer representing the base salary.
Output Format

Print a single integer representing the total gross salary. 
Constraints

Base salary (input): 1000 ≤ salary ≤ 1000000
Sample Input

10000
Sample Output

16000
Explanation

For sample input salary: 10000

House Rent Allowance, 20% of 10000 is 2000
Dearness Allowance, 40% of 10000 is 4000
Total gross salary is 10000+2000+4000 = 16000
Hence, the output is 160
*/
#include<stdio.h>
int main()
{
    int bs;
    scanf("%d",&bs);
    int gs,hra,da;
    hra=bs*20/100;
    da=bs*40/100;
    gs=bs+hra+da;
    printf("%d",gs);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
