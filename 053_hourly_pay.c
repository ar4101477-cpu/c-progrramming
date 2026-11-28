#include <stdio.h>
int main() {
    float pay, hours; printf("Enter Total Pay and Hours Worked: "); scanf("%f %f", &pay, &hours);
    printf("Hourly Pay: %.2f\n", pay / hours);
    return 0;
}
