/*Implement a program to perform
relational, logical,
arithmetic ,
assignment, increment/decrement, and
bitwise operations. Display results
clearl .
*/

  #include <stdio.h>

int main()
{
    int a = 10, b = 5;

    // 1. Arithmetic Operators
    printf("---- Arithmetic Operators ----\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // 2. Relational Operators
    printf("\n---- Relational Operators ----\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);
    printf("a >= b = %d\n", a >= b);
    printf("a <= b = %d\n", a <= b);

    // 3. Logical Operators
    printf("\n---- Logical Operators ----\n");
    printf("(a > b) && (a != b) = %d\n", (a > b) && (a != b));
    printf("(a < b) || (a != b) = %d\n", (a < b) || (a != b));
    printf("!(a > b) = %d\n", !(a > b));

    // 4. Assignment Operators
    printf("\n---- Assignment Operators ----\n");
    int x = 10;
    printf("Initial x = %d\n", x);

    x += 5;
    printf("After x += 5: %d\n", x);

    x -= 3;
    printf("After x -= 3: %d\n", x);

    x *= 2;
    printf("After x *= 2: %d\n", x);

    x /= 4;
    printf("After x /= 4: %d\n", x);

    x %= 3;
    printf("After x %%= 3: %d\n", x);

    // 5. Increment and Decrement
    printf("\n---- Increment/Decrement Operators ----\n");
    int n = 5;

    printf("Initial n = %d\n", n);
    printf("Pre-increment ++n = %d\n", ++n);
    printf("Post-increment n++ = %d\n", n++);
    printf("After post-increment n = %d\n", n);
    printf("Pre-decrement --n = %d\n", --n);
    printf("Post-decrement n-- = %d\n", n--);
    printf("After post-decrement n = %d\n", n);

    // 6. Bitwise Operators
    printf("\n---- Bitwise Operators ----\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("~b = %d\n", ~b);
    printf("b << 1 = %d\n", b << 1);
    printf("b >> 1 = %d\n", b >> 1);

    return 0;
}
