/*Write a program to generate and print all the primes in the first n positive integers. 

Input

Each test case will contains a single integer n where n >=2.
Output

For each input case, generate and print all the primes in the first n positive integers.
Sample Input

10
Sample Output

2
3
5
7
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n, i, j, flag;
    scanf("%d", &n);
    for (i = 2; i <= n; i++) {
        flag = 1;
        for (j = 2; j <= i / 2; j++) {
            if (i % j == 0) {
                flag = 0;
                break;
            }
        }
        if (flag == 1)
            printf("%d\n", i);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
