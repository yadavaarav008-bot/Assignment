#include <stdio.h>
#include <math.h>

int main()
{
    int choice;
    long long binary;
    int decimal = 0, remainder, base = 1;
    int num, digit;

    printf(" Binary-Decimal Converter \n");
    printf("1. Convert Binary to Decimal\n");
    printf("2. Convert Decimal to Binary\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("Enter a binary number: ");
        scanf("%lld", &binary);

        long long temp = binary;
        decimal = 0;
        base = 1;

        while (temp > 0)
        {
            remainder = temp % 10;
            decimal += remainder * base;
            base = base * 2;
            temp = temp / 10;
        }

        printf("Decimal equivalent: %d\n", decimal);
    }

    else if (choice == 2)
    {
        printf("Enter a decimal number: ");
        scanf("%d", &num);

        int binaryArr[32];
        int i = 0;

        if (num == 0)
            printf("Binary equivalent: 0\n");
        else
        {
            while (num > 0)
            {
                binaryArr[i] = num % 2;
                num = num / 2;
                i++;
            }

            printf("Binary equivalent: ");
            for (int j = i - 1; j >= 0; j--)
                printf("%d", binaryArr[j]);
            printf("\n");
        }
    }

    else
    {
        printf("Invalid choice! Please run the program again.\n");
    }

    return 0;
}
