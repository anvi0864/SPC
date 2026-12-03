//Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types 
#include <stdio.h>

int main() {
    int a = 10, b = 25, c = 15;
    int max;
    float x = 5.75;
    char ch = 'A';

    max = (a > b) ? ((a > c) ? a : c) :
    ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    printf("Float to int = %d\n", (int)x);
    printf("Int to float = %.2f\n", (float)a);
    printf("Char to int = %d\n", (int)ch);

    return 0;
}
