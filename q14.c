#include <stdio.h>

int main()
{
    int arr[100], n, i, j, count = 0;
    int isPrime;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++)
    {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++)
    {
        if (arr[i] <= 1)
            continue;

        isPrime = 1;
        for (j = 2; j <= arr[i] / 2; j++)
        {
            if (arr[i] % j == 0)
            {
                isPrime = 0;
                break;
            }
        }

        if (isPrime == 1)
        {
            count++;
        }
    }

    printf("\nTotal number of prime numbers in the array: %d\n", count);

    return 0;
}
