//Write programs for: (a) printing first 10 Fibonacci numbers
#include <stdio.h>

int main() {
    int a = 0, b = 1, c, i;

    for(i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}

// (b) sum of even numbers till N

#include <stdio.h>

int main() {
    int n, i, sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);

    for(i = 2; i <= n; i = i + 2)
    {
        sum = sum + i;
    }

    printf("Sum of even numbers = %d\n", sum);

    return 0;
}
// (c) use break/continue/goto in a loop
#include <stdio.h>

int main()
{
    int i;

    printf("Using break:\n");

    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
        break;

        printf("%d ", i);
    }

    printf("\nUsing continue:\n");

    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
        continue;
        printf("%d ", i);
    }

    printf("\nUsing goto:\n");
    i = 1;

    start:
    printf("%d ", i);
    i++;

    if(i <= 5)
    goto start;

    return 0;
}
