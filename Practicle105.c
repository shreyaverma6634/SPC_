/*Create a program to count the digits in a
number and then print the reverse of the
number also.
*/

  #include <stdio.h>

int main()
{
    int n, temp, digit, count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    // Count digits
    for (; temp > 0; temp = temp / 10)
    {
        count++;
    }

    // Reverse the number
    temp = n;

    for (; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse = %d", reverse);

    return 0;
}
