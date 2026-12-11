#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], copy[100];
    int choice;

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    do
    {
        printf("\n\n--- STRING FUNCTIONS MENU ---");
        printf("\n1. strlen()");
        printf("\n2. strcat()");
        printf("\n3. strcpy()");
        printf("\n4. strcmp()");
        printf("\n5. strrev()");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Length of first string = %d",
                       (int)strlen(str1));
                break;

            case 2:
                strcat(str1, str2);
                printf("Concatenated string = %s", str1);
                break;

            case 3:
                strcpy(copy, str1);
                printf("Copied string = %s", copy);
                break;

            case 4:
                if(strcmp(str1, str2) == 0)
                    printf("Both strings are equal");
                else
                    printf("Strings are not equal");
                break;

            case 5:
                strrev(str1);
                printf("Reversed string = %s", str1);
                break;

            case 6:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice!");
        }

    } while(choice != 6);

    return 0;
}
