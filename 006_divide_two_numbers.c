#include <stdio.h>

int main() {
    float num1, num2, answer;
    printf("Enter number to divide: ");
    scanf("%f", &num1);
    printf("Enter number to divide by: ");
    scanf("%f", &num2);

    answer = num1 / num2;

    printf("The answer is: %.2f\n", answer);
    return 0;
}
