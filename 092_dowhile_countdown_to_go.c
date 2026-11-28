#include <stdio.h>
int main() {
    int i = 3;
    do { printf("%d... ", i); i--; } while(i >= 1);
    printf("Go!\n");
    return 0;
}
