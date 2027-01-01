#include <stdio.h>

int main()
{
    int marks, choice;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    if (marks >= 90)
    {
        printf("Grade A\n");
    }
    else if (marks >= 75)
    {
        printf("Grade B\n");
    }
    else if (marks >= 40)
    {
        printf("Grade C\n");
    }
    else
    {
        printf("Fail\n");
    }

    if (marks >= 40)
    {
        if (marks >= 75)
        {
            printf("Good performance!\n");
        }
        else
        {
            printf("Keep practicing!\n");
        }
    }

    printf("\nChoose your mood:\n");
    printf("1. Happy\n");
    printf("2. Tired\n");
    printf("3. Motivated\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("Keep smiling!\n");
            break;

        case 2:
            printf("Take some rest!\n");
            break;

        case 3:
            printf("Keep working hard!\n");
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}