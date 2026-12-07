//Write user-defined functions for (a) calculating factorial  
#include <stdio.h>
int factorial(int n)
{
    int i, fact = 1;

    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Factorial = %d\n", factorial(n));

    return 0;
}

//(b) checking prime number
#include <stdio.h>

int isPrime(int n)
{
    int i;

    if(n < 2)
    return 0;

    for(i = 2; i < n; i++)
    {
        if(n % i == 0)
        return 0;
    }

    return 1;
}

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(isPrime(n))
    printf("%d is a prime number.\n", n);
    else
    printf("%d is not a prime number.\n", n);

    return 0;
}
// (c) swapping two numbers.
#include <stdio.h>

void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    swap(&x, &y);

    printf("After swapping:\n");
    printf("x = %d\n", x);
    printf("y = %d\n", y);

    return 0;
}
