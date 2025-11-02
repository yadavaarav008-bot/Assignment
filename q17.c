#include <stdio.h>

int main()
{
    int arr[100];
    int n, i, choice, position;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nArray before deletion:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n\nWhere do you want to delete the element?\n");
    printf("1. From the front\n");
    printf("2. From the middle (any position)\n");
    printf("3. From the end\n");
    printf("Enter your choice (1/2/3): ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        for (i = 0; i < n - 1; i++)
        {
            arr[i] = arr[i + 1];
        }
        n--;
    }
    else if (choice == 2)
    {
        printf("Enter the position to delete (1 to %d): ", n);
        scanf("%d", &position);

        if (position < 1 || position > n)
        {
            printf("Invalid position!\n");
            return 0;
        }

        for (i = position - 1; i < n - 1; i++)
        {
            arr[i] = arr[i + 1];
        }
        n--;
    }
    else if (choice == 3)
    {
        n--;
    }
    else
    {
        printf("Invalid choice!\n");
        return 0;
    }

    printf("\nArray after deletion:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");
    return 0;
}
