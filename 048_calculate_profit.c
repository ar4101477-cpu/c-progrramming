#include <stdio.h>
int main() {
    float cost, sale; printf("Enter Cost and Sale price: "); scanf("%f %f", &cost, &sale);
    printf("Profit: %.2f\n", sale - cost);
    return 0;
}
