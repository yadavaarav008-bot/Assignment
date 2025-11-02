#include <stdio.h>
#include <math.h>
int main()
{
    int num, rev = 0, rem, copy, count = 0, arm = 0;
    printf("\n Enter number to be checked for Armstrong Number: ");
    scanf("%d", &num);

    copy = num;

    while (num > 0)
    {
        count++;
        num = num / 10;
    }
    num = copy;
    while (num > 0)
    {
        rem = num % 10;
        arm = arm + ceil(pow(rem, count));
        num = num / 10;
    }

    if (copy == arm)
        printf("\n It's an Armstrong Number");
    else
        printf("\n It's not an Armstrong Number");

    return 0;
}