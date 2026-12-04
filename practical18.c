#include <stdio.h>

int main()
{
    int N, A[10][10];
    int i, j;
    int primarySum = 0, secondarySum = 0;

    scanf("%d", &N);

    for (i = 0; i < N; i++)
    {
        for (j = 0; j < N; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }

    for (i = 0; i < N; i++)
    {
        primarySum += A[i][i];
        secondarySum += A[i][N - 1 - i];
    }

    printf("%d\n", primarySum);
    printf("%d\n", secondarySum);

    return 0;
}
