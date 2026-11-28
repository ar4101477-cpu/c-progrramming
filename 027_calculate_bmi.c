#include <stdio.h>
int main() {
    float w, h;
    printf("Enter weight(kg) and height(m): "); scanf("%f %f", &w, &h);
    printf("BMI: %.2f\n", w / (h * h));
    return 0;
}
