#include <stdio.h>
int main() {
    float m;
    printf("Enter Miles: "); scanf("%f", &m);
    printf("Kilometers: %.2f\n", m * 1.60934);
    return 0;
}
