/*Create a program that calculates grades
based on marks using if-else and else-if
ladder. Implement a Switch-case for
displaying grade remarks
*/

#include <stdio.h>

int main()
{
    int marks;
    char grade;

    // Taking marks as input
    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    // Checking grade using if-else-if ladder
    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks!");
        return 0;
    }
    else if (marks >= 90)
    {
        grade = 'A';
    }
    else if (marks >= 80)
    {
        grade = 'B';
    }
    else if (marks >= 70)
    {
        grade = 'C';
    }
    else if (marks >= 60)
    {
        grade = 'D';
    }
    else
    {
        grade = 'F';
    }

    // Displaying grade
    printf("Your Grade: %c\n", grade);

    // Displaying remarks using switch-case
    switch (grade)
    {
        case 'A':
            printf("Remarks: Excellent!");
            break;

        case 'B':
            printf("Remarks: Very Good!");
            break;

        case 'C':
            printf("Remarks: Good!");
            break;

        case 'D':
            printf("Remarks: Needs Improvement!");
            break;

        case 'F':
            printf("Remarks: Fail!");
            break;

        default:
            printf("Invalid Grade!");
    }

    return 0;
}
