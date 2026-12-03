/*Implement in C to store the information
of five employees using both concepts
i.e. array of structure and array within structure.
*/

  #include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
};

int main()
{
    struct Employee e[5];
    int i;

    // Input employee details
    for(i = 0; i < 5; i++)
    {
        printf("\nEnter details of Employee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf(" %[^\n]", e[i].name);

        printf("Enter Salary: ");
        scanf("%f", &e[i].salary);
    }

    // Display employee details
    printf("\nEmployee Information:\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);
        printf("Salary: %.2f\n", e[i].salary);
    }

    return 0;
}
