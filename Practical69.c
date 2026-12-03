/*Problem statement

Write a C program that reads a square matrix of size N × N and prints the sum of its primary diagonal (top-left to bottom-right) and the sum of its secondary diagonal (top-right to bottom-left).

Input format

The first line contains an integer N.

The next N lines each contain N space-separated integers.

Output format

Print two lines: the primary diagonal sum on the first line and the secondary diagonal sum on the second line.

Constraints

1 ≤ N ≤ 10
-1000 ≤ element ≤ 1000
Sample input

3
1 2 3
4 5 6
7 8 9
Sample output

15
15
*/

#include <stdio.h>

int main()
{
    int N;
    scanf("%d", &N);

    int a[10][10];

    // Input matrix
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    int primary = 0, secondary = 0;

    // Calculate diagonal sums
    for(int i = 0; i < N; i++)
    {
        primary = primary + a[i][i];

        secondary = secondary + a[i][N - 1 - i];
    }

    printf("%d\n", primary);
    printf("%d", secondary);

    return 0;
}





Primary diagonal (top-left to bottom-right)
1
