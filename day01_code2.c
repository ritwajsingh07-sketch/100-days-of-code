#include <stdio.h>

int main()
{
    int A, B, sum, difference, product;
    float quotient;

    printf("Enter value for A and B: ");
    scanf("%d %d", &A, &B);

    sum = A + B;
    difference = A - B;
    product = A * B;
    quotient = (float)A / B;

    printf("Sum of A and B is: %d\n", sum);
    printf("Difference of A and B is: %d\n", difference);
    printf("Product of A and B is: %d\n", product);
    printf("Quotient of A and B is: %.2f\n", quotient);

    return 0;
}
