#include <stdio.h>
int main() {
    int i = 1, sum = 0;
    do { sum = sum + i; i++; } while(i <= 5);
    printf("Sum: %d\n", sum);
    return 0;
}
