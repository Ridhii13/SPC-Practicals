#include <stdio.h>
int main()
{
    char name[50];
    int age;
    float marks1, marks2, marks3;

    printf("Enter your name:\n");
    scanf("%s", name);

    printf("Enter your age:\n");
    scanf("%d", &age);

    printf("Enter marks in three subjects:\n");
    scanf("%f %f %f", &marks1, &marks2, &marks3);

    printf("\n----- Student Details -----\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Marks in Subject 1: %.2f\n", marks1);
    printf("Marks in Subject 2: %.2f\n", marks2);
    printf("Marks in Subject 3: %.2f\n", marks3);

    return 0;
}
