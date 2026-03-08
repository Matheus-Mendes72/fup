#include <stdio.h>

int main() {
    int n1, n2, mediaf;
    float nf;
    scanf("%d %d %f", &n1, &n2, &nf);

    float media = (n1 + n2) / 2;
    if (media >= 7) {
        printf("aprovado\n");
    } else if (media < 4) {
        printf("reprovado\n");
    } else {
        mediaf = (2*media + nf) / 3;
        if (mediaf > 5) {
            printf("aprovado na final\n");
        } else {
            printf("reprovado na final\n");
        }
    }
    return 0;
}

