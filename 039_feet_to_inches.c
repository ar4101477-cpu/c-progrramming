#include <stdio.h>
int main() {
    float f;
    printf("Enter Feet: "); scanf("%f", &f);
    printf("Inches: %.2f\n", f * 12);
    return 0;
}
