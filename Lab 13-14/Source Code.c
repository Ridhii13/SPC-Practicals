#include <stdio.h> 
int main() 
{ 
    int a = 10, b = 5; 
    int x = 10; 
    // Arithmetic operations 

    printf("Arithmetic Operations:\n"); 
    printf("Addition = %d\n", a + b); 
    printf("Subtraction = %d\n", a - b); 
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b); 
    printf("Modulus = %d\n", a % b); 

    // Relational operations 

    printf("\nRelational Operations:\n"); 
    printf("a > b = %d\n", a > b); 
    printf("a < b = %d\n", a < b); 
    printf("a == b = %d\n", a == b); 
    printf("a != b = %d\n", a != b); 

    // Logical operations 

    printf("\nLogical Operations:\n"); 
    printf("a && b = %d\n", a && b); 
    printf("a || b = %d\n", a || b); 
    printf("!b = %d\n", !b); 

    // Assignment operations 

    printf("\nAssignment Operations:\n"); 
    x += 5; 
    printf("x += 5 = %d\n", x); 
    x -= 3; 
    printf("x -= 3 = %d\n", x); 

    // Increment and decrement
    printf("\nIncrement and Decrement:\n"); 
    printf("Increment = %d\n", ++x); 
    printf("Decrement = %d\n", --x); 

    // Bitwise operations 

    printf("\nBitwise Operations:\n"); 
    printf("a & b = %d\n", a & b); 
    printf("a | b = %d\n", a | b); 
    printf("a ^ b = %d\n", a ^ b); 
    printf("a << 1 = %d\n", a << 1); 
    printf("a >> 1 = %d\n", a >> 1); 
    return 0; 
} 
