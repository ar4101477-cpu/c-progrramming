#include <stdio.h>
int main() {
    float money, days; printf("Enter total money and number of days: "); scanf("%f %f", &money, &days);
    printf("Daily Budget: %.2f\n", money / days);
    return 0;
}
