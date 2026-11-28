#include <stdio.h>
int main() {
    int i = 1;
    do { printf("%d ", i % 2); i++; } while(i <= 5);
    return 0;
}
