// Online C compiler to run C program online
#include <stdio.h>

int main()
{
    int b, h;

    float area;

    printf("Enter the value of Base:- ");
    scanf("%d", &b);

    printf("Enter the value of Height:- ");
    scanf("%d", &h);

    area = 0.5 * b * h;

    printf("Area of Traingle:-%.2f", area);
}