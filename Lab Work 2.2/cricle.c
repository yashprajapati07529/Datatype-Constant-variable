// Online C compiler to run C program online
#include <stdio.h>

void main()
{

    int r;
    float area;
    const float PI = 3.14;

    printf("Enter the value of radius:- ");
    scanf("%d", &r);

    area = PI * r * r;

    printf("Value the aera of cricle:-%.2f", area);
}