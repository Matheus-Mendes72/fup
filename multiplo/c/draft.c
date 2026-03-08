#include <stdio.h>

int main() {
    int numero;
    scanf("%d", &numero);
    if (numero % 7 == 0) {
        printf("SIM\n");
    } else {
        printf("NAO\n");
    }
    return 0;
}

