#include <stdio.h>
int main() {
    char c = 'A';
    do { printf("Letter %c is %d\n", c, c); c++; } while(c <= 'E');
    return 0;
}
