/*Create a program to add two distances
in inch & feet using the concept of structure.
*/

  #include <stdio.h>

struct Distance
{
    int feet;
    int inch;
};

int main()
{
    struct Distance d1, d2, sum;

    printf("Enter first distance (feet and inches): ");
    scanf("%d %d", &d1.feet, &d1.inch);

    printf("Enter second distance (feet and inches): ");
    scanf("%d %d", &d2.feet, &d2.inch);

    // Add feet and inches
    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    // Convert inches into feet
    if(sum.inch >= 12)
    {
        sum.feet = sum.feet + sum.inch / 12;
        sum.inch = sum.inch % 12;
    }

    printf("Total Distance = %d feet %d inches",
           sum.feet, sum.inch);

    return 0;
}




Explanation
