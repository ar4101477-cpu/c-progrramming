#include <stdio.h>
int main() {
    float base, tax; printf("Enter Base Salary and Tax Amount: "); scanf("%f %f", &base, &tax);
    printf("Net Salary: %.2f\n", base - tax);
    return 0;
}
