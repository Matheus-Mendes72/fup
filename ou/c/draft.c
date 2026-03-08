#include <stdio.h>

int main() {
    int numero;
    scanf("%d", &numero);
    
    if (numero == 3 || numero == 5) {
        printf("SIM\n");
    } else {
        printf("NAO\n");
    }
    return 0;
}

