#include <stdio.h>
int main() {
    float l; printf("Enter Liters: "); scanf("%f", &l);
    printf("Milliliters: %.2f\n", l * 1000);
    return 0;
}
