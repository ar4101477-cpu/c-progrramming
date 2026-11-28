#include <stdio.h>
int main() {
    float paid, cost; printf("Enter amount paid and item cost: "); scanf("%f %f", &paid, &cost);
    printf("Change to return: %.2f\n", paid - cost);
    return 0;
}
