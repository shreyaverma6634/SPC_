/*Read a non-negative integer n. Using a while loop, reverse its digits, count how many digits it has, and check whether n is a palindrome (reads the same forwards and backwards).

 

Input Format:

A single non-negative integer n.

 

Output Format:

Print three lines:

Reverse = <reversed number>

Digits = <count>

<Palindrome or Not Palindrome>

 

Constraints:

0 <= n <= 10^9

 

Sample Input:

12321

 

Sample Output:

Reverse = 12321

Digits = 5

Palindrome
*/

#include <stdio.h>

int main() {
    int n, temp, digit;
    int reverse = 0, count = 0;

    scanf("%d", &n);

    temp = n;

    while (temp > 0) {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        count++;
        temp = temp / 10;
    }

    // Handle the number 0
    if (n == 0) {
        count = 1;
    }

    printf("Reverse = %d\n", reverse);
    printf("Digits = %d\n", count);

    if (n == reverse) {
        printf("Palindrome\n");
    } else {
        printf("Not Palindrome\n");
    }

    return 0;
}



