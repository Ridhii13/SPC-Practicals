#include <stdio.h>

int main()
{
    char ch;

    printf("Enter an alphabet: ");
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
            printf("It is a Vowel");
            break;

        default:
            if ((ch >= 'a' && ch <= 'z') ||
                (ch >= 'A' && ch <= 'Z'))
                printf("It is a Consonant");
            else
                printf("Invalid input");
    }

    return 0;
}




#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    switch ((n > 0) ? 1 : (n < 0) ? -1 : 0)
    {
        case 1:
            printf("Number is Positive");
            break;

        case -1:
            printf("Number is Negative");
            break;

        case 0:
            printf("Number is Zero");
            break;
    }

    return 0;
}
