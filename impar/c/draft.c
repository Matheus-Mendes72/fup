#include <stdio.h>

int main() {
    int numero, alice, bob;
    scanf("%d %d %d", &numero, &alice, &bob);

    int soma = (alice + bob) % 2;
    if (numero == 0 && soma == 1 || numero == 1 && soma == 0) {
        printf("1\n");
    } else {
        printf("0\n");
    }
    return 0;
}

