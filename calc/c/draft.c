#include <stdio.h>

int main() {
    int n1, n2, operacao;
    char operador;
    scanf("%d %d", &n1, &n2);
    scanf(" %c", &operador);

    if (operador == '+') {
        operacao = n1+n2;
    } else if (operador == '-') {
        operacao = n1-n2;
    } else if (operador == '*') {
        operacao = n1*n2;
    } else {
        operacao = n1/n2;
    }

    printf("%d\n", operacao);
}

