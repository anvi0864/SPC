/*Write a program to read the radius and the height of the cylinder as inputs. Calculate and print the volume of a cylinder using the formula:

V = Pi * r² * h 
(assume Pi=3.14)
Input Format

Two floating-point numbers separated by space representing the radius and the height of the cylinder. 
Output Format

Print the calculated volume formatted to two decimal places.
Constraints

Inputed radius: 1.00 ≤ r ≤ 1000.00
Inputed height: 1.00 ≤ h ≤ 1000.00
Output must be exactly 2 decimal place value.
Sample Input

3.0 10.5
Sample Output

296.88*/
#include<stdio.h>
int main()
{
    float r,h;
    scanf("%f %f",&r,&h);
    float vol;
    vol=3.14*r*r*h;
    printf("%.2f",vol);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
