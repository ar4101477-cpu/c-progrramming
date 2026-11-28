#include <stdio.h>
int main() {
    float months; printf("Enter months: "); scanf("%f", &months);
    printf("Years: %.2f\n", months / 12);
    return 0;
}
