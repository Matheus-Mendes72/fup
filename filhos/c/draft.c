#include <stdio.h>

int main() {
    int idade, filhos;
    scanf("%d %d", &idade, &filhos);

    int novIdade = idade;
    for (int i = 0; i < filhos; i++) {
        printf("%d\n", novIdade);
        novIdade += 2;
    }
    return 0;
}

