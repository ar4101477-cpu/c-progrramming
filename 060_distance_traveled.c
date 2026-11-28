#include <stdio.h>
int main() {
    float speed, time; printf("Enter speed and time: "); scanf("%f %f", &speed, &time);
    printf("Distance: %.2f\n", speed * time);
    return 0;
}
