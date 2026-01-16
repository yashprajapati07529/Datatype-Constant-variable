// Online C compiler to run C program online
#include <stdio.h>

int main()
{

    float p, r, n, total, interest;

    printf("Enter the value of principal:- ");
    scanf("%f", &p);

    printf("Enter the value of rate:- ");
    scanf("%f", &r);

    printf("Enter the value of month:- ");
    scanf("%f", &n);

    total = p * r * n;
    interest = total / 100;

    printf("Value of total :-%.2f\n", total);
    printf("Value of interest:-%.2f", interest);
}