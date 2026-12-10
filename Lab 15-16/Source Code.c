#include <stdio.h>
int main()
{
    int a = 25, b = 40, c = 30;
    // Finding maximum using ternary operator
    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number = %d\n", max);

    // Type casting
    int num = 10;
    float f;
    int i;
    char ch = 'A';
    f = (float)num;
    printf("Integer to Float = %.2f\n", f);

    float value = 15.75;
    i = (int)value;
    printf("Float to Integer = %d\n", i);

    printf("Character = %c\n", ch);
    printf("Character to Integer (ASCII) = %d\n", (int)ch);

    return 0;
}
