/*Write a complete C program to evaluate three integer side lengths of a triangle and determine if they can form a valid triangle and, if so, classify its specific type using conditional statements.



To be considered a valid triangle, all sides must be strictly greater than 0, and the lengths must satisfy the triangle inequality theorem where the sum of every two sides is greater than or equal to the remaining third side.

Mathematically, for sides a, b and c, all three of the following conditions must be true:

a+b ≥ c

b+c ≥ a

a+c ≥ b

1. If the lengths form a valid triangle, classify it:

Print Equilateral if all three sides are exactly the same length.
Print Isosceles if at least two sides share the same length.
Print Scalene if all three sides have completely different lengths.
2. If the lengths fail the initial valid triangle validation checks, print Invalid.



Input Format

Three space-separated integers representing the sides a, b and c.
Output Format

A single printed word representing the triangle's classification or error state.
Constraints

Triangle sides: 0 ≤ a,b,c ≤ 100


Sample Testcases

Sample Input 1:

3 3 3
Sample Output 1:

Equilateral


Sample Input 2:

4 4 3
Sample Output 2:

Isosceles


Sample Input 3:

3 4 5
Sample Output 3:

Scalene


Sample Input 4:

1 1 3
Sample Output 4:

Invalid
*/
#include <stdio.h>
int main()
{int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if (a==b && b==c && c==a && a>0 && b>0 && c>0){
         printf("Equilateral");
    }
     if(a==b && b!=c && a!=c && a>0 && b>0 && c>0 && a+b>c){
         printf("Isosceles");
    }
     if(a!=b && b!=c && c!=a && a>0 && b>0 && c>0 ){
        printf("Scalene");
    }
    else if (a==0 || b==0 || c==0 || a+b<c){
        printf("Invalid");
    }
    //Write your code here
    return 0;
}
