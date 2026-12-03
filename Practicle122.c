/*Write a menu driven program to show
the use of in-built string functions like
strlen, Strcat, strcpy, strcmp, strrev etc.
*/

  #include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], temp[100];
    int choice, result;

    do
    {
        printf("\n\n----- STRING FUNCTIONS MENU -----\n");
        printf("1. strlen()\n");
        printf("2. strcat()\n");
        printf("3. strcpy()\n");
        printf("4. strcmp()\n");
        printf("5. strrev()\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf(" %[^\n]", str1);

                printf("Length = %lu", strlen(str1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf(" %[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %[^\n]", str2);

                strcat(str1, str2);

                printf("Concatenated string = %s", str1);
                break;

            case 3:
                printf("Enter a string: ");
                scanf(" %[^\n]", str1);

                strcpy(str2, str1);

                printf("Copied string = %s", str2);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %[^\n]", str2);

                result = strcmp(str1, str2);

                if(result == 0)
                    printf("Both strings are equal");
                else if(result < 0)
                    printf("First string is smaller");
                else
                    printf("First string is greater");

                break;

            case 5:
                printf("Enter a string: ");
                scanf(" %[^\n]", str1);

                strcpy(temp, str1);

                // Reverse the string manually
                int i, j;
                i = 0;
                j = strlen(temp) - 1;

                while(i < j)
                {
                    char ch = temp[i];
                    temp[i] = temp[j];
                    temp[j] = ch;

                    i++;
                    j--;
                }

                printf("Reversed string = %s", temp);
                break;

            case 6:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice!");
        }

    } while(choice != 6);

    return 0;
}

Counts the number of characters in a str
