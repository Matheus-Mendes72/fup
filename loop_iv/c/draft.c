#include <stdio.h>

int main() {
    int inicio, fim;
    scanf("%d %d", &inicio, &fim);

    printf("[ ");
    if (inicio < fim) {
        for (int i = inicio; i < fim; i++) {
            printf("%d ", i);
        }
    } else {
        for (int i = inicio; i > fim; i--) {
            printf("%d ", i);
        }
    }
    printf("]\n");
    return 0;
}

