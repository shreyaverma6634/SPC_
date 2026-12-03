/*Create a program to check a number is
Armstrong or not using for loop.
*/

  #include <stdio.h>

int main()
{
    int n, original, digit, sum = 0, count = 0, power, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;

    // Count the number of digits
    for (int temp = n; temp > 0; temp = temp / 10)
    {
        count++;
    }

    // Calculate sum of digits raised to count
    for (int temp = n; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        power = 1;

        for (i = 1; i <= count; i++)
        {
            power = power * digit;
        }

        sum = sum + power;
    }

    if (sum == original)
        printf("%d is an Armstrong number", original);
    else
        printf("%d is not an Armstrong number", original);

    return 0;
}






Dry Run (153)
