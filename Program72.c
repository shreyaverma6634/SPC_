/*An Armstrong number is a number equal to the sum of its digits, each raised to the power of the number of digits. For example, 153 = 1^3 + 5^3 + 3^3. Read a positive integer n. Use a while loop to count the digits, then use loops (without the pow() function) to compute the sum of each digit raised to that power, and decide whether n is an Armstrong number.

 

Input Format:

A single positive integer n.

 

Output Format:

Print two lines:

Sum = <computed sum>

<Armstrong Number or Not an Armstrong Number>

 

Constraints:

1 <= n <= 10^8

 

Sample Input:

153

 

Sample Output:

Sum = 153

Armstrong Number
*/


#include <stdio.h>

int main()
{
    int n, original, temp;
    int count = 0, sum = 0;

    scanf("%d", &n);

    original = n;
    temp = n;

    // Step 1: Count digits
    while(temp > 0)
    {
        count++;
        temp = temp / 10;
    }

    // Step 2: Calculate Armstrong sum
    temp = n;

    while(temp > 0)
    {
        int digit = temp % 10;
        int power = 1;

        // Calculate digit raised to count
        for(int i = 1; i <= count; i++)
        {
            power = power * digit;
        }

        sum = sum + power;

        temp = temp / 10;
    }

    // Step 3: Print result
    printf("Sum = %d\n", sum);

    if(sum == original)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");

    return 0;
}




while(temp > 0)
