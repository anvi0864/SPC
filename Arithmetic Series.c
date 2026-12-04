/*Calculate Arithmetic Series

A mathematical application needs to calculate the sum of an arithmetic sequence.

For a given first term a, common difference d, and number of terms n, calculate the sum of the sequence using a loop.

Input Format:

Three integers: a, d, and n.

Output Format:

Print the sum of the arithmetic sequence.

Sample Test Case 1

Input:

2 3 5

Output:

40

Explanation:

a=2, d=3. n=5

Therefore, sum is: 2+5+8+11+14=40

Sample Test Case 2

Input:

5 5 4

Output:

50

Explanation:

a=5, d=5,n=4

Therefore, sum is: 5+10+15+20=50
*/
#include<stdio.h>
int main(){
int a,d,n,sum=0;
scanf("%d %d %d",&a,&d,&n);
for(int i=1; i<=n; i++){
    sum=sum+a+(i-1)*d;
}
printf("%d",sum);
    /* Enter your code here.*/
return 0;
}
