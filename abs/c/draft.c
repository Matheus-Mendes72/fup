#include <stdio.h>

int main() {
    int n1, n2;
    scanf("%d %d", &n1, &n2);
    int resultado = (n1-n2);
    if(resultado < 0) {
        resultado *= -1;
    }
    printf("%d\n", resultado);
    return 0;
}

