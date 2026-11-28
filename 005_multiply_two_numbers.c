#include <stdio.h>

int main() {
    int num1, num2, product;
    printf("Enter two numbers to multiply: ");
    scanf("%d %d", &num1, &num2);

    product = num1 * num2;

    printf("The product is: %d\n", product);
    return 0;
}
