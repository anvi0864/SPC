//Write the following programs using switch case statement: 
// (i)To check that an input alphabet is vowel or consonant 
#include <stdio.h>
int main() {
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    switch(ch)
    {
    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u':
    case 'A':
    case 'E':
    case 'I':
    case 'O':
    case 'U':
        printf("%c is a vowel.\n", ch);
        break;
    default:
        printf("%c is a consonant.\n", ch);
    }
    return 0;
}

// (ii)To check whether a number is positive, negative or zero 
#include <stdio.h>

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    switch(n > 0)
    {
    case 1:
        printf("Positive number.\n");
        break;
    case 0:
        switch(n < 0)
        {
        case 1:
            printf("Negative number.\n");
            break;
        case 0:
            printf("Zero.\n");
            break;
        }
    }

    return 0;
}
