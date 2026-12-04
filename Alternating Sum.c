/*Calculate Alternating Sum

A mathematical software tool processes a sequence where positive and negative terms alternate.

For a given N, calculate:

1 - 2 + 3 - 4 + 5 - ... ± N

Write a C program using a loop to calculate the result.

Input Format:

A single positive integer N.

Output Format:

Print the resulting sum.

Sample Test Case 1

Input:

5

Output:

3

Explanation:

Sum is: 1-2+3-4+5=3

Sample Test Case 2

Input:

6

Output:

-3

Explanation:

Sum is: 1-2+3-4+5-6=-3
*/
#include <stdio.h>

int main()
{
  int n,sum=0;
scanf("%d",&n);
for(int i=1; i<=n; i++){
    if(i%2==0){
        sum=sum-i;
    }
    else{
        sum=sum+i;
    }
}
printf("%d",sum);
    /* Enter your code here.*/
return 0;
}
