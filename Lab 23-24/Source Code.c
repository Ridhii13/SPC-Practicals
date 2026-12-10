#include <stdio.h>
int main()
{
    int n, original, temp, digit;
    int count = 0, sum = 0, power;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;
    temp = n;

    // Count the number of digits
    while (temp > 0)
    {
        count++;
        temp = temp / 10;
    }

    // Calculate Armstrong sum using for loop
    for (temp = n; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        power = 1;

        for (int i = 1; i <= count; i++)
        {
            power = power * digit;
        }

        sum = sum + power;
    }

    if (sum == original)
        printf("%d is an Armstrong number", original);
    else
        printf("%d is not an Armstrong number", original);

    return 0;
}
