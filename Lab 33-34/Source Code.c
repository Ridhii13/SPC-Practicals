#include <stdio.h>

int main()
{
    int i, j, num = 1;

    for(i = 1; i <= 6; i++)
    {
        for(j = 1; j <= 6; j++)
        {
            printf("%d\t", num);
            num++;
        }

        printf("\n");
    }

    return 0;
}
