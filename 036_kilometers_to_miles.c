#include <stdio.h>
int main() {
    float km;
    printf("Enter Kilometers: "); scanf("%f", &km);
    printf("Miles: %.2f\n", km * 0.621371);
    return 0;
}
