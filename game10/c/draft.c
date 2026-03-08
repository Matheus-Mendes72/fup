#include <stdio.h>

int main() {
    int np, pd, pa, atirar = 0;
    scanf("%d %d %d", &np, &pd, &pa);

    if (pd > pa) {
        atirar = pd - pa;
        printf("%d\n", atirar);
    } else if (pa > pd) {
        atirar = (np - pa) + pd;
        printf("%d\n", atirar);
    } else {
        printf("0\n");
    }
    return 0;
}

