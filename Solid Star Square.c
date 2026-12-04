/*Solid Star Square

Write a program that takes a limit N and uses iteration to print a complete N x N grid entirely filled with star (*) characters.



Input Format

A single integer representing N
Output Format

Print the required pattern of N x N size
Constraint

Given input: 2 ≤ N ≤ 10


Sample Testcases

Sample Input1

2
Sample Output1

* *
* *
Sample Input2

4
Sample Output2

* * * *
* * * *
* * * *
* * * *
Sample Input3

6
Sample Output3

* * * * * *
* * * * * *
* * * * * *
* * * * * *
* * * * * *
* * * * * *
*/
#include <stdio.h>
int main()
{  
    int n;
    scanf("%d",&n);
    for( int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}
