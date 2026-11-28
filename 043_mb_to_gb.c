#include <stdio.h>
int main() {
    float mb;
    printf("Enter MB: "); scanf("%f", &mb);
    printf("GB: %.2f\n", mb / 1024);
    return 0;
}
