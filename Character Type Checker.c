/*Character Type Checker

Problem Statement

Write a C program that accepts a single character.

Determine whether the character is:

An uppercase alphabet

A lowercase alphabet

A digit

A special character

Display the corresponding category.

Input Format

First line: A single character.

Output Format

Display the category of the entered character:

Uppercase Alphabet — if the character is between A and Z.

Lowercase Alphabet — if the character is between a and z.

Digit — if the character is between 0 and 9.

Special Character — if the character is not an uppercase alphabet, lowercase alphabet, or digit.

Sample Test Case 1

Input

G

Output

Uppercase Alphabet

Sample Test Case 2

Input

7

Output

Digit

Sample Test Case 3

Input

@

Output

Special Character
*/
#include <stdio.h>
#include <ctype.h>
/* Include other headers as needed */
int main()
{
    char ch;
    scanf("%c",&ch);
            if(isupper(ch)){
            printf("Uppercase Alphabet");
            }
            else if(islower(ch)){
            printf("Lowercase Alphabet");
            }
            else if(isdigit(ch)){
            printf("Digit");
            }
            else
            printf("Special Character");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
