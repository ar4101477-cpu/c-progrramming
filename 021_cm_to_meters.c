#include <stdio.h>
int main() {
    float cm;
    printf("Enter cm: "); scanf("%f", &cm);
    printf("Meters: %.2f\n", cm / 100);
    return 0;
}
