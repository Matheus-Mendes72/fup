#include <stdio.h>

int main() {
    int inicio, fim;
    scanf("%d %d", &inicio, &fim);
    
    printf("[ ");
    for (int i = inicio; i < fim; i++) {
        if (i % 2 == 0) {
            i++;
        }
        printf("%d ", i);
    }
    printf("]\n");
    return 0;
}

