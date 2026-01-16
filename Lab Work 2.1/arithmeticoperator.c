
#include <stdio.h>

void main()
{
    int num1, num2, add, sub, mul, divi, mod;

    num1 = 12;
    num2 = 6;
    add = num1 + num2;
    sub = num1 - num2;
    mul = num1 * num2;
    divi = num1 / num2;
    mod = num1 % num2;

    
    printf("Addition of %d and %d is %d\n", num1, num2, add);
    printf("Subtraction of %d and %d is %d\n", num1, num2, sub);
    printf("Multiplication of %d and %d is %d\n", num1, num2, mul);
    printf("Division of %d and %d is %d\n", num1, num2, divi);
    printf("Modulo of %d and %d is %d\n", num1, num2, mod);
}