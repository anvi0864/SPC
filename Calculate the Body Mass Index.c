/*Write a program to read weight and height of a person from input and calculate the Body Mass Index (BMI) using the formula: 

BMI=weight/height²
(weight divided by square of height)
Input Format

Two floating-point numbers separated by space representing weight (in kg) and height (in meters). 
Output Format

Print the BMI formatted to two decimal places. 
Constraints

1 ≤ height ≤ 1000
10 ≤ weight ≤ 1000
Sample Input

70.5 1.75
Sample Output

23.02*/
#include<stdio.h>
#include<math.h>
int main()
{
    float w,h;
    scanf("%f %f",&w,&h);
    float BMI;
    BMI=w/pow(h,2);
    printf("%.2f",BMI);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
