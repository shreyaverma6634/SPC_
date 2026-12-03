/*Write a program using ternary operator
to find the maximum Of three numbers.
Perform type casting between int, float,
and char types.
*/

  #include <stdio.h>

int main()
{
    int a, b, c, max;

    // Taking input
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Finding maximum using ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    // Type casting
    int num = 10;
    float value = 12.75;
    char ch = 'A';

    printf("\n---- Type Casting ----\n");

    // Integer to float
    float f = (float)num;
    printf("Integer to Float = %.2f\n", f);

    // Float to integer
    int i = (int)value;
    printf("Float to Integer = %d\n", i);

    // Character to integer (ASCII value)
    int ascii = (int)ch;
    printf("Character to Integer = %d\n", ascii);

    // Integer to character
    char character = (char)66;
    printf("Integer to Character = %c\n", character);

    return 0;
}
