/*Your task is to evaluate a shopping cart containing two products. You will receive the price and quantity of both items. Calculate the total initial cart value and apply a discount based on specific threshold tiers.

Discounts:

If the total cart value is strictly greater than 5000, apply a 20% discount and print Mega Discount.
If the total cart value is strictly greater than 2000 and up to 5000, apply a 10% discount and print Standard Discount.
If the total cart value is 2000 or below, apply no discount and print No Discount.
After printing discount's respective message, also print the final payable amount.



Input Format

Two lines each contains pair of space-separated numbers representing price & quantity, i.e.:
Price1 (integer) Quantity1 (integer) 
Price2 (integer) Quantity2(integer)
Output Format

Exaclty two lines of output. 
The first line contains the exact discount message. 
The second line contains the final payable amount formatted to two decimal places.
Constraints

Price Input: 1 ≤ Price1, Price2 ≤ 10000
Quantity Input: 1 ≤ Quantity1, Quantity2 ≤ 50


Sample Test-cases

Sample Input 1

1500 2
800 3
Sample Output 1

Mega Discount
4320


Sample Input 2

500 3
200 4
Sample Output 2

Standard Discount
2070


Sample Input 3

100 2
50 1
Sample Output 3

No Discount
250
*/
#include <stdio.h>
int main()
{
    int p1,q1,p2,q2;
    scanf("%d %d %d %d",&p1,&q1,&p2,&q2);
    int fp,tp;
    tp=p1*q1+p2*q2;
    if(tp>5000){
        fp=tp-(tp*20/100);
        printf("Mega Discount\n");
        printf("%d\n",fp);
    }
    if(tp>2000 && tp<=5000){
        fp=tp-(tp*10/100);
        printf("Standard Discount\n");
        printf("%d\n",fp);
    } 
    if (tp<2000){
        printf("No Discount\n");
        printf("%d\n",tp);
    }
    // Write your code here
    return 0;
}
