#include <stdio.h>
int main() {
    int i = 1, product = 1;
    do { product = product * i; i++; } while(i <= 5);
    printf("Product: %d\n", product);
    return 0;
}
