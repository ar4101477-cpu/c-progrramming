#include <stdio.h>
int main() {
    int year = 2024;
    do { printf("%d ", year); year += 4; } while(year <= 2040);
    return 0;
}
