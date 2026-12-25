#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two non-zero numbers: ");
    scanf("%d%d", &a, &b);

    if (a != 0 && b != 0)
    {
        a = a * b;
        b = a / b;
        a = a / b;

        printf("After swapping:\n");
        printf("a = %d\nb = %d", a, b);
    }
    else
    {
        printf("Both numbers must be non-zero.");
    }

    return 0;
}