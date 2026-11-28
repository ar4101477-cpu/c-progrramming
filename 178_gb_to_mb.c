#include <stdio.h>
int main() {
    float gb; printf("Enter GB: "); scanf("%f", &gb);
    printf("MB: %.2f\n", gb * 1024);
    return 0;
}
