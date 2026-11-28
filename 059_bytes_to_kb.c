#include <stdio.h>
int main() {
    float bytes; printf("Enter bytes: "); scanf("%f", &bytes);
    printf("Kilobytes: %.2f\n", bytes / 1024);
    return 0;
}
