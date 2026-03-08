#include <stdio.h>

int main() {
    int tempo;
    scanf("%d", &tempo);

    int h = tempo / 3600;
    int m = tempo % 3600 / 60;
    int s = tempo % 60;
    printf("%d:%d:%d\n", h, m, s);
    return 0;
}

