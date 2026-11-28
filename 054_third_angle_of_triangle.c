#include <stdio.h>
int main() {
    int a, b; printf("Enter two angles: "); scanf("%d %d", &a, &b);
    printf("Third angle: %d\n", 180 - (a + b));
    return 0;
}
