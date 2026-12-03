/*Write a C program to input number of days from user and convert it to years, weeks and days.
You can ignore the concept of leap year in this question.
Input Format
Each test case contains an integer denoting total number of days.
Output Format
Print the diameter years, weeks and days separated by space.
Sample Input
399
Sample Output
1 4 6
*/

#include <stdio.h>

int main()
{
    int days, years, weeks, remaining;

    scanf("%d", &days);

    years = days / 365;
    remaining = days % 365;

    weeks = remaining / 7;
    remaining = remaining % 7;

    printf("%d %d %d", years, weeks, remaining);

    return 0;
}

