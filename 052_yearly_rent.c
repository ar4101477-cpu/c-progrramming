#include <stdio.h>
int main() {
    float rent; printf("Enter Monthly Rent: "); scanf("%f", &rent);
    printf("Yearly Rent: %.2f\n", rent * 12);
    return 0;
}
