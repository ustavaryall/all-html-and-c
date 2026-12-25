#include <stdio.h>

int main()
{
    char name[50];
    int roll, age;
    float marks1, marks2, marks3;
    float total, percentage;

    printf("Enter student's name: ");
    scanf(" %49[^\n]", name);

    printf("Enter roll number: ");
    scanf("%d", &roll);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &marks1, &marks2, &marks3);

    total = marks1 + marks2 + marks3;
    percentage = (total / 300.0) * 100;

    printf("\n----- Student Information -----\n");
    printf("Name       : %s\n", name);
    printf("Roll No.   : %d\n", roll);
    printf("Age        : %d\n", age);
    printf("Subject 1  : %.2f\n", marks1);
    printf("Subject 2  : %.2f\n", marks2);
    printf("Subject 3  : %.2f\n", marks3);
    printf("Total      : %.2f / 300\n", total);
    printf("Percentage : %.2f%%\n", percentage);

    return 0;
}