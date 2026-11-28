#include <stdio.h>
int main() {
    float cost, sale; printf("Enter Cost and Sale price: "); scanf("%f %f", &cost, &sale);
    printf("Loss: %.2f\n", cost - sale);
    return 0;
}
