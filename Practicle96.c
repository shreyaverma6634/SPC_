/*Write a program using macros and
preprocessor directives. Use #define to
create constants and include stdio.h.
Demonstrate the effect Of comments in
your code.*/


  #define MAX 100          // Maximum value

int main()
{
    int radius = 5;

    // Calculate area of circle
    float area = PI * radius * radius;

    printf("Value of PI = %.2f\n", PI);
    printf("Maximum value = %d\n", MAX);
    printf("Radius = %d\n", radius);
    printf("Area of circle = %.2f\n", area);

    /*
       Comments are ignored by the compiler.
       They help programmers understand the code.
    */

    return 0;
}
