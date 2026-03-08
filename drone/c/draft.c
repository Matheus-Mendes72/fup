#include <stdio.h>

int main() {
    int a, b, c, A, L;
    scanf("%d %d %d %d %d", &a, &b, &c, &A, &L);

    int area1 = a * b;
    int area2 = b * c;
    int areaJan = A * L;

    if (area1 > areaJan && area2 > areaJan) {
        printf("N\n");
    } else {
        printf("S\n");
    }
    return 0;
}

