/*Movie Ticket Price

Problem Statement

Write a C program that accepts the age of a person as an integer and the day type as a character.

The day type is:

W for Weekday

E for Weekend

Ticket prices are calculated as follows:

Children below 13 years: ₹100 on weekdays and ₹120 on weekends.

Persons aged 13 to 59 years: ₹200 on weekdays and ₹250 on weekends.

Persons aged 60 years or above: ₹120 on weekdays and ₹150 on weekends.

Use conditional statements to calculate and display the ticket price.

Input Format

First line: Age as an integer.

Second line: Day type as a character (W or E).

Output Format

Display the ticket price.

Sample Test Case 1

Input

10

W

Output

100

Sample Test Case 2

Input

65

E

Output

150
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{ int age,price;
 char day;
 scanf("%d\n",&age);
 scanf("%c\n",&day);
 switch(day){
     case 'W':
         if(age<13){
             printf("100");
         }
         else if(age>=13 && age<=59){
             printf("200");
         }
         else if(age>=60){
             printf("120");
         }
         break;
     case 'E':
         if(age<13){
             printf("120");
         }
         else if(age>=13 && age<=59){
             printf("250");
         }
         else if(age>=60){
             printf("150");
         }
         break;
     default:
         printf("Invalid Datatype");
         break;
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
