#include <stdio.h>
int main() {
    int n;
    printf("Enter number: "); scanf("%d", &n);
    printf("Without last digit: %d\n", n / 10);
    return 0;
}
