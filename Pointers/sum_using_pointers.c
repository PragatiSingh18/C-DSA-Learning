#include <stdio.h>

int main()
{
    int a, b, sum;
    int *ptr1, *ptr2;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    ptr1 = &a;   // ptr1 stores address of a
    ptr2 = &b;   // ptr2 stores address of b

    sum = *ptr1 + *ptr2;  // Access values using pointers

    printf("Sum = %d", sum);

    return 0;
}