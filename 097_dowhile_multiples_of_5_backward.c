#include <stdio.h>
int main() {
    int i = 25;
    do { printf("%d ", i); i -= 5; } while(i >= 5);
    return 0;
}
