/*Problem Statement

Traffic Fine

Write a C program that accepts the speed of a vehicle.

Calculate the fine according to the following conditions:

Speed up to 60 km/h: No fine.

Speed greater than 60 and up to 80 km/h: ₹500 fine.

Speed greater than 80 and up to 100 km/h: ₹1000 fine.

Speed above 100 km/h: ₹2000 fine.

Display the fine amount.

Input Format

First line: Vehicle speed as an integer.

Output Format

Display the fine amount.

Sample Test Case 1

Input

55

Output

0

Sample Test Case 2

Input

90

Output

1000
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{ int speed;
 scanf("%d",&speed);
 if(speed <=60){
     printf("0");
 }
 else if(speed>60 && speed<=80){
     printf("500");
 }
 else if(speed>80 && speed<=100){
     printf("1000");
 }
 else if(speed>100){
     printf("2000");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
