#include <stdio.h>

int x = 100;

void display()
{
    static int a = 10;
    a++;

    printf("Static variable = %d\n", a);
}

int main()
{
    auto int i = 1;
    register int j = 2;
    extern int x;

    printf("Auto variable = %d\n", i);
    printf("Register variable = %d\n", j);
    printf("Extern variable = %d\n", x);

    display();
    display();
    display();

    return 0;
}
