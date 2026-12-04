/*
Your task is to write a program that reads two space-separated characters. Using conditional statements, the program must determine if each character is uppercase or lowercase and print it's case either 'uppercase' or 'lowercase', and then mathematically convert it to the opposite case (using ASCII logic) and print the new converted character as well.

Input Format:

Two characters separated by a space.
Output Format:

Four lines of output. 
For each character input, output two lines: 
Original case of character on the first line 'uppercase' or 'lowercase', and the converted character on the second.
Constraint

Both character input can be uppercase or lower case and will be either between 'A' to 'Z' (including 'A' & 'Z') or between 'a' to 'z' (including 'a' & 'z')


Sample Testcase

Sample Input:

a G
Sample Output:

lowercase
A
uppercase
g*/
#include <stdio.h>
#include<ctype.h>
int main()
{ char c1,c2;
 scanf("%c %c",&c1,&c2);
 if(isupper(c1)){
     printf("uppercase\n");
     printf("%c\n",c1+32);
 }
 else{
     printf("lowercase\n");
     printf("%c\n",c1-32);
 }
 if(isupper(c2)){
     printf("uppercase\n");
     printf("%c\n",c2+32);
 }
 else{
     printf("lowercase\n");
     printf("%c\n",c2-32);
 }
    // Write your code here
    return 0;
}
