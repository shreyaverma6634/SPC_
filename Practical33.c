/*Write a program to add one to each digit of a number.
Input
First line of input will contain a number N = number of test cases. Next N lines will contain number n as test case where 1<=n<=99999.
Output
For each input case, add one to each digit of n, and print the new number.
Sample Input
3
1239
9999
19
Sample Output
2350
11110
30
*/


#include <stdio.h>

int main()
{
    int N, n, digit, rev = 0, result = 0;

    scanf("%d", &N);

    for(int i = 1; i <= N; i++)
    {
        scanf("%d", &n);
        rev = 0;
        result = 0;

        while(n > 0)
        {
            digit = n % 10;
            rev = rev * 10 + (digit + 1);
            n = n / 10;
        }

        while(rev > 0)
        {
            digit = rev % 10;
            result = result * 10 + digit;
            rev = rev / 10;
        }

        printf("%d\n", result);
    }

    return 0;
}








