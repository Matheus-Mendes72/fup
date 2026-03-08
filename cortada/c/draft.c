#include <stdio.h>

int main() {
    int B, T;
    scanf("%d %d", &B, &T);

    int areaT = 70 * 160;
    int area = (B+T) * 70 / 2;
    if (area > areaT / 2) {
        printf("1\n");
    } else if (area < areaT / 2) {
        printf("2\n");
    } else {
        printf("0\n");
    }
    return 0;
}

