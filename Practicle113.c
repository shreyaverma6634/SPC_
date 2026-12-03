/*Experiment With auto, static, register,
and extern variables.
*/

  #include <stdio.h>

int x = 100;   // Global variable

void display()
{
    auto int a = 10;
    static int s = 0;
    register int r = 20;

    s++;

    printf("\nauto variable = %d", a);
    printf("\nstatic variable = %d", s);
    printf("\nregister variable = %d", r);
}

int main()
{
    extern int x;

    printf("extern variable = %d\n", x);

    display();
    display();
    display();

    return 0;
}



