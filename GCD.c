#include <stdio.h>
int main()
{

    int a, b, gcd = 1;
    printf("Enter the Fast Number :");
    scanf("%d", &a);

    printf("Enter the Second Number:");
    scanf("%d", &b);

    for (int i = 1; i <= a && i <= b; i++)
    {

        if (a % i == 0 && b % i == 0)
        {
            gcd = i;
        }
    }
    printf("The GDC of %d and %d is :%d",a,b,gcd);

    return 0;
}