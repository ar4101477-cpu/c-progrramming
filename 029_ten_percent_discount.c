#include <stdio.h>
int main() {
    float price;
    printf("Enter price: "); scanf("%f", &price);
    printf("10%% Discount is: %.2f\n", price * 0.10);
    return 0;
}
