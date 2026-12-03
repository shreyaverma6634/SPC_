/*Write a program to demonstrate
different data and type modifiers.
Print sizes using sizeof() and perform
sample arithmetic operations.
*/

#include <stdio.h>

int main()
{
    // Different data types
    int a = 10;
    float b = 5.5;
    double c = 12.3456;
    char ch = 'A';

    // Data type modifiers
    short int s = 20;
    long int l = 100000L;
    unsigned int u = 50;
    signed int si = -30;

    // Display values
    printf("Different Data Types:\n");
    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", b);
    printf("Double = %.4lf\n", c);
    printf("Character = %c\n", ch);

    printf("\nData Type Modifiers:\n");
    printf("Short Integer = %hd\n", s);
    printf("Long Integer = %ld\n", l);
    printf("Unsigned Integer = %u\n", u);
    printf("Signed Integer = %d\n", si);

    // Display sizes using sizeof()
    printf("\nSizes of Data Types:\n");
    printf("Size of int = %zu bytes\n", sizeof(int));
    printf("Size of float = %zu bytes\n", sizeof(float));
    printf("Size of double = %zu bytes\n", sizeof(double));
    printf("Size of char = %zu byte\n", sizeof(char));
    printf("Size of short int = %zu bytes\n", sizeof(short int));
    printf("Size of long int = %zu bytes\n", sizeof(long int));
    printf("Size of unsigned int = %zu bytes\n", sizeof(unsigned int));

    // Arithmetic operations
    printf("\nArithmetic Operations:\n");
    printf("Addition = %d\n", a + 5);
    printf("Subtraction = %d\n", a - 5);
    printf("Multiplication = %d\n", a * 5);
    printf("Division = %d\n", a / 5);
    printf("Modulus = %d\n", a % 5);

    return 0;
}
