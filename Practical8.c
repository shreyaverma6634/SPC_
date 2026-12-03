/*Write a program to find the sum of the first and last digit of a 4 digit number.
Input
Each test case will contain a number n where 1000<=n<=9999.
Output
For each input case, calculate and print sum of the first and last digit of the number
Sample Input
1234
Sample Output
5
*/

#include <stdio.h>

int main()
{
    int n, first, last, sum;

    scanf("%d", &n);

    last = n % 10;
    first = n / 1000;

    sum = first + last;

    printf("%d", sum);

    return 0;
}




