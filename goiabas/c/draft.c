#include <stdio.h>

int main() {
    int cap, ban, goi, man;
    scanf("%d %d %d %d", &cap, &ban, &goi, &man);

    int minutos = (ban + goi + man) / cap;
    if ((ban + goi + man) % cap > 0) {
        minutos++;
    }

    printf("%d\n", minutos);
    return 0;
}

