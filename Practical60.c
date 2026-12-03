/*The natural numbers 1, 2, 3, ... are placed into a triangle of N rows. Row 1 takes the first number, row 2 takes the next two numbers, row 3 the next three, and so on, so row i holds exactly i numbers.

The triangle is printed in a zigzag way: odd-numbered rows are printed in increasing order, and even-numbered rows are printed in decreasing order.

Given N, print the zigzag triangle.

Input Format

A single integer N, the number of rows.

Output Format

Print N lines. Line i contains the i numbers of row i, separated by a single space, with no space after the last number.

Constraints

1 ≤ N ≤ 20

Sample Input

4
Sample Output

1
3 2
4 5 6
10 9 8 7
*/



#include <stdio.h>

int main()
{
    int n, num = 1;

    scanf("%d", &n);

    for(int i = 1; i <= n; i++)
    {
        if(i % 2 != 0)
        {
            // Odd rows: Increasing order
            for(int j = 1; j <= i; j++)
            {
                printf("%d", num);

                if(j < i)
                    printf(" ");

                num++;
            }
        }
        else
        {
            // Even rows: Decreasing order
            int start = num + i - 1;

            for(int j = 1; j <= i; j++)
            {
                printf("%d", start);

                if(j < i)
                    printf(" ");

                start--;
            }

            num = num + i;
        }

        printf("\n");
    }

    return 0;
}
