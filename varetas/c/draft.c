#include <stdio.h>

int main() {
    int v1, v2, v3;
    scanf("%d %d %d", &v1, &v2, &v3);

    if (v1 >= (v2 + v3) || v2 >= (v1 + v3) || v3 >= (v1 + v2)) {
        printf("False\n");
    } else {
        printf("True\n");
    }
    return 0;
}

