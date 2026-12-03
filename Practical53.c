/*Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

Input Format

A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.
Output Format

The sentence with every word reversed.
Constraints

1 ≤ length of sentence ≤ 200
Sample Input

Hello World
Sample Output

olleH dlroW
*/

#include <stdio.h>
#include <string.h>

int main()
{
    char str[201];
    char temp;

    fgets(str, sizeof(str), stdin);

    int start = 0;
    int end;

    for(int i = 0; ; i++)
    {
        if(str[i] == ' ' || str[i] == '\n' || str[i] == '\0')
        {
            end = i - 1;

            while(start < end)
            {
                temp = str[start];
                str[start] = str[end];
                str[end] = temp;

                start++;
                end--;
            }

            if(str[i] == '\0' || str[i] == '\n')
            {
                break;
            }

            start = i + 1;
        }
    }

    printf("%s", str);

    return 0;
}






We have three possibilities:
