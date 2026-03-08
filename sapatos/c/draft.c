#include <stdio.h>

int main() {
    int a, b, divisiveis = 0;
    scanf("%d %d", &a, &b);

    if (a > b) {
        printf("invalido\n");
    } else {
        for (int i = a; i <= b; i++) {
            if ((i % 2 == 0) && (i % 3 == 0)) {
                divisiveis += i;
            }
        }
        printf("%d\n", divisiveis);
    }
    return 0;
}

