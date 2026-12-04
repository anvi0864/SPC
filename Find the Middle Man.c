/*Write a program to read a 5-digit number, then chop off it's the first two and last two digits, printing only the middle digit.

Input Format

A single 5-digit integer
Output Format

Print a single integer representing the middle digit
Constraints

Input number: 10000 ≤ number ≤ 99999
Sample Input

12345
Sample Output

3
*/
#include<stdio.h>
int main()
{
    int num,middle;
    scanf("%d",&num);
    middle=(num/100)%10;
    printf("%d",middle);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
