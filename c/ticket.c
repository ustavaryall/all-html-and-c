#include <stdio.h>
int main(void)
{
    int age1, age2, age3, age4, age5, price,total;
    int ticket = 250;
    printf("Enter 5 ages separated by spaces or Enter:\n");
    scanf("%d %d %d %d %d", &age1, &age2, &age3, &age4, &age5);
     if (age1 < 10)
    {
        price = ticket * 70 / 100 - 100;
        printf("Age 1 (%d): The price of kid is %d\n", age1, price);
    }
    else if (age1 < 18)
    {
        price = ticket - 150;
        printf("Age 1 (%d): The price of young is %d\n", age1, price);
    }
    else if (age1 > 60)
    {
        price = ticket * 50 / 100;
        printf("Age 1 (%d): The price of older is %d\n", age1, price);
    }
    else{
        printf("Age 1 (%d): The cost of adult is %d\n", age1, ticket);
        }
        total+=price;
     if (age2 < 10)
    {
        price = ticket * 70 / 100 - 100;
        printf("Age 2 (%d): The price of kid is %d\n", age2, price);
    }
    else if (age2 < 18)
    {
        price = ticket - 150;
        printf("Age 2 (%d): The price of young is %d\n", age2, price);
    }
    else if (age2 > 60)
    {
        price = ticket * 50 / 100;
        printf("Age 2 (%d): The price of older is %d\n", age2, price);
    }
    else{
        printf("Age 2 (%d): The cost of adult is %d\n", age2, ticket);}

        total+=price;

     if (age3 < 10)
    {
        price = ticket * 70 / 100 - 100;
        printf("Age 3 (%d): The price of kid is %d\n", age3, price);
    }
    else if (age3 < 18)
    {
        price = ticket - 150;
        printf("Age 3 (%d): The price of young is %d\n", age3, price);
    }
    else if (age3 > 60)
    {
        price = ticket * 50 / 100;
        printf("Age 3 (%d): The price of older is %d\n", age3, price);
    }
    else{
        printf("Age 3 (%d): The cost of adult is %d\n", age3, ticket);}
        total+=price;
     if (age4 < 10)
    {
        price = ticket * 70 / 100 - 100;
        printf("Age 4 (%d): The price of kid is %d\n", age4, price);
    }
    else if (age4 < 18)
    {
        price = ticket - 150;
        printf("Age 4 (%d): The price of young is %d\n", age4, price);
    }
    else if (age4 > 60)
    {
        price = ticket * 50 / 100;
        printf("Age 4 (%d): The price of older is %d\n", age4, price);
    }
    else{
        printf("Age 4 (%d): The cost of adult is %d\n", age4, ticket);}
        total+=price;
     if (age5 < 10)
    {
        price = ticket * 70 / 100 - 100;
        printf("Age 5 (%d): The price of kid is %d\n", age5, price);
    }
    else if (age5 < 18)
    {
        price = ticket - 150;
        printf("Age 5 (%d): The price of young is %d\n", age5, price);
    }
    else if (age5 > 60)
    {
        price = ticket * 50 / 100;
        printf("Age 5 (%d): The price of older is %d\n", age5, price);
    }
    else
    {
        printf("Age 5 (%d): The cost of adult is %d\n", age5, ticket);
    }
    total+=price;
    printf("Total money collected in a day: %d\n", total);
    return 0;
}