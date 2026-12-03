/*When operators of the same precedence appear together, associativity decides the order of evaluation. Write a C program that reads three integers a, b and c and prints the following, one per line. Write each expression exactly as shown, without parentheses.

a / b * c
a - b - c
a % b * c
The value of a after executing the statement a -= b -= c;
Input Format: Three space-separated integers a, b and c.

Output Format: Four lines, the results of 1 to 4.

Constraints: 1 ≤ a, b, c ≤ 1000

Sample Input

20 3 4
Sample Output

24
13
8
21
*/

#include <stdio.h>

int main() {
    int a, b, c;

    scanf("%d %d %d", &a, &b, &c);

    printf("%d\n", a / b * c);
    printf("%d\n", a - b - c);
    printf("%d\n", a % b * c);

    a -= b -= c;

    printf("%d\n", a);

    return 0;
}
