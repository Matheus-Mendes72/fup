#include <stdio.h>

int main() {
    int numero;
    scanf("%d", &numero);

    for (int i = 0; i <= numero; i++) {
        if (i % 2 == 1) {
            printf("%d\n", i);
        }
    }
    for (int i = numero; i >= 0; i--) {
        if (i % 2 == 0) {
            printf("%d\n", i);
        }
    }
    return 0;
}

