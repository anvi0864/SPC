/*ATM Menu

Problem Statement

Write a C program that accepts an initial account balance and a menu choice.

The menu is:

1. Check Balance

2. Deposit

3. Withdraw

Perform the operation using a switch statement.

For deposit:

The deposit amount must be positive.

For withdrawal:

The withdrawal amount must be positive.

The withdrawal amount must not exceed the balance.

Display the updated balance up to 2 decimal places.

For an invalid menu choice, display Invalid Choice.

Input Format

First line: Initial balance as a floating-point value.

Second line: Menu choice as an integer.

Third line: Amount for deposit or withdrawal. This line is not required for choice 1.

Output Format

Display the balance or the appropriate message.

Sample Test Case 1

Input

5000

1

Output

5000.00

Sample Test Case 2

Input

5000

3

1500

Output

3500.00
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    float IB,D,W;
    int M;
    scanf("%f\n",&IB);
    scanf("%d\n",&M);
    switch(M)
    {
        case 1:
            printf("%.2f\n",IB);
            break;
        case 2:
            scanf("%f\n",&D);
            if(D>0){
                printf("%.2f\n",IB+D);
            }break;
        case 3:
            scanf("%f\n",&W);
            if(W>0 && W<IB){
                printf("%.2f\n",IB-W);
            }
            else{
                printf("Insufficient Balance");
            }
                break;
        default:
            printf("Invalid Choice");
            break;
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
