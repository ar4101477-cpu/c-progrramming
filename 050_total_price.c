#include <stdio.h>
int main() {
    int qty; float price; printf("Enter Quantity and Price: "); scanf("%d %f", &qty, &price);
    printf("Total Cost: %.2f\n", qty * price);
    return 0;
}
