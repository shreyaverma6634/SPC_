/*Write programs for: (a) printing first IO
Fibonacci numbers, (b) sum Of even
numbers till N, (c) use
break/continue/goto in a loop.
*/

  #include <stdio.h>

int main()
{
    int a = 0, b = 1, c;

    printf("Fibonacci Series: ");

    for(int i = 1; i <= 10; i++)
    {
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}
