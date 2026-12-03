/*Create a program to Store marks Of
students in an array, calculate total,
average, and find highestnowest marks.
Also implement a 2D array for matrix
addition.
*/

#include <stdio.h>

int main()
{
    int n, i, total = 0;
    int marks[100];
    int highest, lowest;
    float average;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter marks of students:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }

    highest = lowest = marks[0];

    for(i = 1; i < n; i++)
    {
        if(marks[i] > highest)
            highest = marks[i];

        if(marks[i] < lowest)
            lowest = marks[i];
    }

    average = (float)total / n;

    printf("Total marks = %d\n", total);
    printf("Average marks = %.2f\n", average);
    printf("Highest marks = %d\n", highest);
    printf("Lowest marks = %d\n", lowest);

    return 0;
}
