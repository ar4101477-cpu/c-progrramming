#include <stdio.h>
int main() {
    float price;
    printf("Enter price: "); scanf("%f", &price);
    printf("Total with tax: %.2f\n", price * 1.05);
    return 0;
}
