#include <stdio.h>

int main()
{
    int arr[100];
    int n, i, pos, value;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nArray before insertion:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n\nEnter the element to insert: ");
    scanf("%d", &value);

    printf("Where do you want to insert the element?\n");
    printf("1. At the front\n");
    printf("2. At the middle (any position)\n");
    printf("3. At the end\n");
    printf("Enter your choice (1/2/3): ");
    scanf("%d", &pos);

    if (pos == 1)
    {
        for (i = n; i > 0; i--)
        {
            arr[i] = arr[i - 1];
        }
        arr[0] = value;
        n++;
    }
    else if (pos == 2)
    {
        int position;
        printf("Enter the position (1 to %d): ", n + 1);
        scanf("%d", &position);

        if (position < 1 || position > n + 1)
        {
            printf("Invalid position!\n");
            return 0;
        }

        for (i = n; i >= position; i--)
        {
            arr[i] = arr[i - 1];
        }
        arr[position - 1] = value;
        n++;
    }
    else if (pos == 3)
    {
        arr[n] = value;
        n++;
    }
    else
    {
        printf("Invalid choice!\n");
        return 0;
    }

    printf("\nArray after insertion:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");
    return 0;
}
