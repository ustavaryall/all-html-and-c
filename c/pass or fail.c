#include <stdio.h>

int main(void)
{
int marks;

printf("Enter marks: ");
scanf("%d", &marks);

if (marks >= 40)
{
printf("Congratulations!\n");
printf("You have passed.\n");
}

printf("Program finished.\n");
return 0;
}