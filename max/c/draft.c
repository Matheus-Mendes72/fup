#include <stdio.h>

int main() {
    int n1, n2;
    scanf("%d %d", &n1, &n2);

    int maior;
    if (n1 > n2) {
        maior = n1;
    } else {
        maior = n2;
    }

    printf("%d\n", maior);
    return 0;
}

