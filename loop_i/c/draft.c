#include <stdio.h>

int main() {
    int inicio, fim;
    scanf("%d %d", &inicio, &fim);

    for (int i = inicio; i < fim; i++) {
        printf("%d\n", i);
    }
    return 0;
}

