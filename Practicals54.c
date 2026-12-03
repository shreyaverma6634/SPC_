/*Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single integer: the second largest distinct element, or -1.
Constraints

2 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

6
12 35 1 10 34 1
Sample Output

34
Explanation: The largest element is 35 and the next largest distinct element is 34.
*/

  #include <stdio.h>
#include <limits.h>

int main()
{
    int n;
    scanf("%d", &n);

    int a[100];

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    int largest = INT_MIN;
    int second = INT_MIN;

    for(int i = 0; i < n; i++)
    {
        if(a[i] > largest)
        {
            second = largest;
            largest = a[i];
        }
        else if(a[i] > second && a[i] != largest)
        {
            second = a[i];
        }
    }

    if(second == INT_MIN)
        printf("-1");
    else
        printf("%d", second);

    return 0;
}



