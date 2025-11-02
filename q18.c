#include <stdio.h>

int main()
{
    int arr[100];
    int n, i, j;
    int found = 0;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nDuplicate elements are: ");

    for (i = 0; i < n; i++)
    {
        int count = 0;

        int alreadyChecked = 0;
        for (j = 0; j < i; j++)
        {
            if (arr[i] == arr[j])
            {
                alreadyChecked = 1;
                break;
            }
        }

        if (alreadyChecked)
            continue;

        for (j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
            }
        }

        if (count > 0)
        {
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if (!found)
    {
        printf("-1");
    }

    printf("\n");
    return 0;
}
