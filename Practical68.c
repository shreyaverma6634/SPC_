/*Problem statement

Write a C program that reads an R × C matrix and prints its transpose. The transpose has C rows and R columns, where the element at row i, column j of the original moves to row j, column i.

Input format

The first line contains two integers R and C.

The next R lines each contain C space-separated integers.

Output format

Print the C × R transpose. Each row on a new line, elements separated by a single space.

Constraints

1 ≤ R, C ≤ 10
-1000 ≤ element ≤ 1000
Sample input

2 3
1 2 3
4 5 6
Sample output

1 4
2 5
3 6
*/


#include <stdio.h>

int main()
{
    int R, C;
    scanf("%d %d", &R, &C);

    int a[10][10];

    // Input matrix
    for(int i = 0; i < R; i++)
    {
        for(int j = 0; j < C; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Print transpose
    for(int i = 0; i < C; i++)
    {
        for(int j = 0; j < R; j++)
        {
            printf("%d ", a[j][i]);
        }

        printf("\n");
    }

    return 0;
}





Original matrix:
