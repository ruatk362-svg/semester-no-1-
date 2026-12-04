#include <stdio.h>

int main()
{
    int total, adults, children;
    float adultPercent, childPercent;

    printf("Enter total people in house: ");
    scanf("%d", &total);

    printf("Enter number of adults: ");
    scanf("%d", &adults);

    children = total - adults;

    adultPercent = (adults * 100.0) / total;
    childPercent = (children * 100.0) / total;

    printf("Adults = %.2f%%\n", adultPercent);
    printf("Children = %.2f%%\n", childPercent);

    return 0;
}