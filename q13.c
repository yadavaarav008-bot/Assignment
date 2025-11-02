#include <stdio.h>

int main()
{
    int arr[100], n, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++)
    {

        if (i == 0 && arr[i] >= arr[i + 1])
        {
            printf("\nPeak element is %d at index %d\n", arr[i], i);
            break;
        }

        else if (i == n - 1 && arr[i] >= arr[i - 1])
        {
            printf("\nPeak element is %d at index %d\n", arr[i], i);
            break;
        }

        else if (arr[i] >= arr[i - 1] && arr[i] >= arr[i + 1])
        {
            printf("\nPeak element is %d at index %d\n", arr[i], i);
            break;
        }
    }

    if (i == n)
        printf("\nNo peak element found.\n");

    return 0;
}
