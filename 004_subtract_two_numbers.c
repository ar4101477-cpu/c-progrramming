#include <stdio.h>

int main() {
    int num1, num2, result;
    printf("Enter two numbers to subtract: ");
    scanf("%d %d", &num1, &num2);

    result = num1 - num2;

    printf("The result is: %d\n", result);
    return 0;
}
