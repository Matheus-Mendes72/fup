#include <stdio.h>

int main() {
    int cap, qtdAlu;
    scanf("%d %d", &cap, &qtdAlu);

    int viagem = qtdAlu / (cap -1);
    if (qtdAlu % (cap -1) > 0) {
        viagem++;
    }

    printf("%d\n", viagem);
    return 0;
}

