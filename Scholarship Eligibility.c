/*Scholarship Eligibility

Problem Statement

Write a C program to determine whether a student is eligible for a scholarship.

The program accepts:

Marks percentage

Family annual income

Attendance percentage

A student is eligible only if:

Marks are 75 or above

Attendance is 75 or above

Family income is ₹500000 or less

If all three conditions are satisfied, determine the scholarship amount:

Marks ≥ 90 → ₹50,000

Marks ≥ 80 → ₹30,000

Marks ≥ 75 → ₹20,000

If the student does not satisfy the eligibility conditions, display:

Not Eligible

Input Format

First line: Marks percentage as a floating-point value.

Second line: Annual family income as a floating-point value.

Third line: Attendance percentage as a floating-point value.

Output Format

If eligible, display the scholarship amount.

Otherwise, display Not Eligible.

Sample Test Case 1

Input

92

300000

85

Output

Scholarship: 50000

Sample Test Case 2

Input

82

400000

80

Output

Scholarship: 30000
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{ float marks,annual_income,attendance_per;
 int scholarship;
 scanf("%f\n",&marks);
 scanf("%f\n",&annual_income);
 scanf("%f\n",&attendance_per);
 if(marks>=75 &&attendance_per>=75 && annual_income<=500000){
     if(marks>=90){
         printf("Scholarship: 50000");
     }
     else if(marks>=80){
         printf("Scholarship: 30000");
     }
     else{
         printf("Scholarship: 20000");
     }
 }
 else{
     printf("Not Eligible");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
