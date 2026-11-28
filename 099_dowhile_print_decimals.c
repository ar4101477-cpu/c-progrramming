#include <stdio.h>
int main() {
    float i = 0.1;
    do { printf("%.1f ", i); i += 0.1; } while(i <= 0.5);
    return 0;
}
