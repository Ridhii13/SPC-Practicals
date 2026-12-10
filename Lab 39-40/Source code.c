#include <stdio.h>

int main()
{
    int n, i;
    int fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("Factorial of negative number is not possible");
    }
    else
    {
        for(i = 1; i <= n; i++)
        {
            fact = fact * i;
        }

        printf("Factorial = %d", fact);
    }

    return 0;
}



#include <stdio.h>

int main()
{
    int n, i, flag = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n <= 1)
    {
        flag = 1;
    }
    else
    {
        for(i = 2; i <= n/2; i++)
        {
            if(n % i == 0)
            {
                flag = 1;
                break;
            }
        }
    }

    if(flag == 0)
        printf("Prime number");
    else
        printf("Not a prime number");

    return 0;
}


#include <stdio.h>

int main()
{
    int a, b, temp;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    temp = a;
    a = b;
    b = temp;

    printf("After swapping:\n");
    printf("a = %d\n", a);
    printf("b = %d", b);

    return 0;
}

