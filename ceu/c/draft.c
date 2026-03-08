#include <stdio.h>

int main() {
    int pedra;
    scanf("%d", &pedra);

    printf("[ ");
    for (int i = 0; i <= 10; i++) {
        if (i == pedra) {
            continue;
        }
        if (i == 10) {
            printf("ceu ");
            break;
        }
        printf("%d ", i);
    }
    printf("]\n");
    return 0;
}

