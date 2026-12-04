/*Temperature Category

Problem Statement

Write a C program that accepts the temperature in Celsius as a floating-point value.

Classify the temperature according to the following conditions:

If the temperature is below 10°C, display Cold.

If the temperature is 10°C or more but below 25°C, display Moderate.

If the temperature is 25°C or more but below 35°C, display Warm.

If the temperature is 35°C or above, display Hot.

Input Format

First line: Temperature as a floating-point value.

Output Format

Display the corresponding temperature category.

Sample Test Case 1

Input

8.5

Output

Cold

Sample Test Case 2

Input

28.5

Output

Warm
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    float temp;
    scanf("%f",&temp);
    if (temp<10){
        printf("Cold");
    }
    else if(temp>=10 && temp<25){
        printf("Moderate");
    }
    else if(temp>=25 && temp<35){
        printf("Warm");
    }
    else if(temp>=35){
        printf("Hot");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
