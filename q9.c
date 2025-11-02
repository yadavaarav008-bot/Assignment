#include <stdio.h>

int main()
{
    int scores[100];
    int n, i, found = 0;

    printf("Enter the number of scores: ");
    scanf("%d", &n);

    printf("Enter %d scores:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &scores[i]);
    }

    for (i = 0; i < n; i++)
    {
        if (scores[i] == 99)
        {
            printf("The first occurrence of 99 is at position %d.\n", i + 1);
            found = 1;
            break;
        }
    }

    if (found == 0)
    {
        printf("The score 99 was not found in the array.\n");
    }

    return 0;
}
