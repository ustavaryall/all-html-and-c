#include <stdio.h>

int main(void)
{
int n, i;

printf("Enter a number: ");
scanf("%d", &n);

printf("\nMultiplication table of %d\n", n);
printf("---------------------------\n");

for (i = 1; i <= 10; i++)
printf("%d x %d = %d\n", n, i, n * i);

return 0;
}