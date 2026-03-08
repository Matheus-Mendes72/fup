#include <stdio.h>

int main() {
    int x, z;
    scanf("%d %d", &x, &z);

    int divisao = x / z;
    int resto = x % z;
    printf("%d %d\n", divisao, resto);
    return 0;
}

