#include <stdio.h> 
// Global variable 
int globalVar = 100; 
int main() 
{ 
    // Local variables 
    int age = 18; 

    float marks = 85.5; 

    char grade = 'A'; 

    // Constant declaration 

    const float PI = 3.14; 

    printf("Age = %d\n", age); 

    printf("Marks = %.2f\n", marks); 

    printf("Grade = %c\n", grade); 

    printf("Value of PI = %.2f\n", PI); 

    printf("Global Variable = %d\n", globalVar); 

    return 0; 

}
