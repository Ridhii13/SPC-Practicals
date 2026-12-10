#include <stdio.h>
int main()
{
    float u, a, t, V, S;
    float b, c, T, p, H;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;

    printf("\nV = %.2f", V);
    printf("\nS = %.2f", S);

    printf("\n\nEnter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);

    T = 2 * a + 4 * b + 9 * c;

    printf("\nT = %.2f", T);

    printf("\n\nEnter b and p: ");
    scanf("%f %f", &b, &p);

    H = 4 * b * b + p * p;

    printf("\nH = %.2f\n", H);

    return 0;
}
