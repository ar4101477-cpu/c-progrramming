#include <stdio.h>
int main() {
    int i = 16;
    do { printf("%d ", i); i /= 2; } while(i >= 1);
    return 0;
}
