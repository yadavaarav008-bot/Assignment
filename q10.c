#include <stdio.h>

int main()
{
    int marks[100];
    int n, i, count = 0;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    printf("Enter the marks of %d students:\n", n);
    for (i = 0; i < n; i++)
    {
        printf("Student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    printf("\nStudents who scored 99 are:\n");
    for (i = 0; i < n; i++)
    {
        if (marks[i] == 99)
        {
            printf("Student %d (Index %d)\n", i + 1, i);
            count++;
        }
    }

    printf("\nTotal number of students who scored 99: %d\n", count);

    return 0;
}
