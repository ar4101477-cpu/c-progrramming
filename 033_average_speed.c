#include <stdio.h>
int main() {
    float d, t;
    printf("Enter distance and time: "); scanf("%f %f", &d, &t);
    printf("Speed: %.2f\n", d / t);
    return 0;
}
