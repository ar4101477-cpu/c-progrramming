#include <stdio.h>
int main() {
    float total; int people; printf("Enter Total Bill and Number of People: "); scanf("%f %d", &total, &people);
    printf("Each person pays: %.2f\n", total / people);
    return 0;
}
