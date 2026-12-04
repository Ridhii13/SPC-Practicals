#include <stdio.h>

int main()
{
    int R1, C1, R2, C2;
    int A[10][10], B[10][10], C[10][10];
    int i, j, k;

    scanf("%d %d", &R1, &C1);

    for (i = 0; i < R1; i++)
    {
        for (j = 0; j < C1; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }

    scanf("%d %d", &R2, &C2);

    for (i = 0; i < R2; i++)
    {
        for (j = 0; j < C2; j++)
        {
            scanf("%d", &B[i][j]);
        }
    }

    if (C1 != R2)
    {
        printf("Multiplication not possible");
    }
    else
    {
        for (i = 0; i < R1; i++)
        {
            for (j = 0; j < C2; j++)
            {
                C[i][j] = 0;

                for (k = 0; k < C1; k++)
                {
                    C[i][j] += A[i][k] * B[k][j];
                }
            }
        }

        for (i = 0; i < R1; i++)
        {
            for (j = 0; j < C2; j++)
            {
                if (j > 0)
                {
                    printf(" ");
                }

                printf("%d", C[i][j]);
            }

            printf("\n");
        }
    }

    return 0;
}
