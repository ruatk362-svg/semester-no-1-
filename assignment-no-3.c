#include <stdio.h>

int main()
{
    float sub1, sub2, sub3, average;

    printf("Enter attendance % of subject 1: ");
    scanf("%f", &sub1);

    printf("Enter attendance % of subject 2: ");
    scanf("%f", &sub2);

    printf("Enter attendance % of subject 3: ");
    scanf("%f", &sub3);

    average = (sub1 + sub2 + sub3) / 3;

    printf("Average attendance = %.2f%%\n", average);

    if (average >= 75)
        printf("Allowed to enter the examination hall\n");
    else
        printf("Not allowed to enter the examination hall\n");

    return 0;
}