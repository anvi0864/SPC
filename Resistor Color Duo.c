/*If you want to build something using a Raspberry Pi, you'll probably use resistors. Each resistor has a resistance value. Resistors are small - so small in fact that if you printed the resistance value on them, it would be hard to read.

To get around this problem, manufacturers print color-coded bands onto the resistors to denote their resistance values. Each band has a position and a numeric value.

Here each color is represented by a unique single uppercase character.

Character to Digit Mapping:

'K' (Black) = 0
'W' (White) = 1
'R' (Red) = 2
'G' (Green) = 3
'B' (Blue) = 4
Your task is to write a program that takes two character inputs representing the first and second color bands, translates them into their numeric values using a switch statement or else-if ladder, and mathematically combines them into a single two-digit integer. In case of receiving a non-mentioned character, output '-1' only once.



Input Format

Two uppercase characters separated by a space, representing color_1 and color_2.
Output Format

A single integer representing the two-digit resistance value, or -1 if the input is invalid.
Constraints

Character Input: 'A' ≤ color_1, color_2 ≤ 'Z' (any possible uppercase character as input)
First color will never be 'Black' i.e. first input can never be 'K'


Sample Testcases

Sample Input 1:

W G
Sample Output 1:

13
Explanation 1:

As W -> 1 and G -> 3, so by forming a single integer number in given character sequence, it become 13 and we display 13.
Sample Input 2:

Y K
Sample Output 2:

-1
Explanation 2:

As Y is unknown chara
*/
#include <stdio.h>
int main()
{
char color_1,color_2;
    int digit_1,digit_2;
    scanf("%c %c",&color_1,&color_2);
    switch(color_1){
        case 'W':
            digit_1=1;
            break;
        case 'R':
            digit_1=2;
            break;
        case 'G':
            digit_1=3;
            break;
        case 'B':
            digit_1=4;
            break;
        default:
            digit_1=-1;
    }
    switch(color_2){
        case 'K':
                digit_2=0;
            break;
        case 'W':
            digit_2=1;
            break;
        case 'R':
            digit_2=2;
            break;
        case 'G':
            digit_2=3;
            break;
        case 'B':
            digit_2=4;
            break;
        default:
            digit_2=-1;
    }
    if(digit_1==-1 || digit_2==-1){
        printf("-1");
    }
    else{
        printf("%d",digit_1*10+digit_2);
    }
    return 0;
}
