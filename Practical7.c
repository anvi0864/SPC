//Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly 
#include <stdio.h>

int main() {
    int a = 10, b = 3, c = 5;

    printf("Arithmetic Operations\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    printf("\nRelational Operations\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);

    printf("\nLogical Operations\n");
    printf("a && b = %d\n", a && b);
    printf("a || b = %d\n", a || b);
    printf("!b = %d\n", !b);

    printf("\nAssignment Operation\n");
    c += b;
    printf("c += b = %d\n", c);

    printf("\nIncrement/Decrement Operations\n");
    printf("c++ = %d\n", c++);
    printf("After increment = %d\n", c);
    printf("--c = %d\n", --c);

    printf("\nBitwise Operations\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
