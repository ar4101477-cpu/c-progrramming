#include <stdio.h>
int main() {
    int l, w;
    printf("Enter length and width: "); scanf("%d %d", &l, &w);
    if (l == w) printf("It is a Square\n");
    else printf("It is a Rectangle\n");
    return 0;
}
