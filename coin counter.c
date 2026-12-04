/*Write a program to calculate the exact number of ₹10, ₹5, ₹2, and ₹1 coins needed to dispense a specific total amount of money, preferring larger coins to dispense the minimum number of coins.

Input Format

A single integer representing the total amount of money. 
Output Format

Print four integers separated by space representing the count of ₹10, ₹5, ₹2, and ₹1 coins respectively. 
Constraints

Input amount: 0 ≤ amount ≤ 100000
Sample Input

48
Sample Output

4 1 1 1*/

int main()
{
    int amnt;
    int c10,c5,c2,c1;
    scanf("%d",&amnt);
    c10=amnt/10;
    amnt=amnt%10;
    c5=amnt/5;
    amnt=amnt%5;
    c2=amnt/2;
    amnt=amnt%2;
    c1=amnt/1;
    printf("%d %d %d %d",c10,c5,c2,c1);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
