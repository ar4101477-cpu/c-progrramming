#include <stdio.h>
int main() {
    int i = 1, sign = 1;
    do { printf("%d ", i * sign); sign = -sign; i++; } while(i <= 5);
    return 0;
}
