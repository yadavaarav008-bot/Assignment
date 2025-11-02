#include <stdio.h>

int main() {
     int a,hcf=1;
     printf("Enter the number : ");
     scanf("%d",&a);
     for(int i=2;i<a;i++)
     {
        if (a%i==0)
        {
            hcf=i;
        }
     }
     printf("%d",hcf);

    return 0;
}