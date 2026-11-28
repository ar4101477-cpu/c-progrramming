#include <stdio.h>
int main() {
    float g;
    printf("Enter Grams: "); scanf("%f", &g);
    printf("Kilograms: %.3f\n", g / 1000);
    return 0;
}
