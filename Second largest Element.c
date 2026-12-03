/*
Second Largest Element bookmark_border
Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single integer: the second largest distinct element, or -1.
Constraints

2 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

6
12 35 1 10 34 1
Sample Output

34
Explanation: The largest element is 35 and the next largest distinct element is 34.*/
#include <stdio.h>
int main()
{
    int n, a[100], dis[100], largest, min, flag = 0;
    scanf("%d", &n);
    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    largest = a[0];
    for(int i = 1; i < n; i++) {
        if(a[i] > largest)
            largest = a[i];
    }
    for(int i = 0; i < n; i++) {
        dis[i] = largest - a[i];
        if(dis[i] > 0) {
            if(flag == 0) {
                min = dis[i];
                flag = 1;
            }
            else if(dis[i] < min) {
                min = dis[i];
            }
        }
    }
    if(flag == 0)
        printf("-1");
    else
        printf("%d", largest - min);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
