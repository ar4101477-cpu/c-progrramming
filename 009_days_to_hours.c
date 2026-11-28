#include <stdio.h>

int main() {
    int days, hours;
    printf("Enter number of days: ");
    scanf("%d", &days);

    hours = days * 24;

    printf("That is equal to %d hours.\n", hours);
    return 0;
}
