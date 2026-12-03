
/*Write a program to reverse a 4 digit number and compare it to the original number.
Input Format
Each test case will contain a number n where 1000<=n<=9999.
Output Format
For each input case, compare reverse and original number and print “Equal” if they are equal and “ Not Equal” otherwise.
Sample Input
1234
Sample Output
Not Equal
*/


#include <stdio.h>

int main()
{
    int n, a, b, c, d, rev;

    scanf("%d", &n);

    a = n % 10;
    b = (n / 10) % 10;
    c = (n / 100) % 10;
    d = n / 1000;

    rev = a * 1000 + b * 100 + c * 10 + d;

    if (n == rev)
    {
        printf("Equal");
    }
    else
    {
        printf("Not Equal");
    }

    return 0;
}
