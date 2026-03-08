#include <stdio.h>
#include <math.h>

int main() {
    char arredondamento;
    float numero;
    scanf(" %c %f", &arredondamento, &numero);

    // if (arredondamento == 'c') {
    //     printf("%d\n", (int) ceil(numero));
    // } else if (arredondamento == 'f') {
    //     printf("%d\n", (int) floor(numero));
    // } else {
    //     printf("%d\n", (int) round(numero));
    // }

    switch (arredondamento){
    case 'c':
        printf("%d\n", (int) ceil(numero));
        break;
    case 'f':
        printf("%d\n", (int) floor(numero));
        break;
    default:
        printf("%d\n", (int) round(numero));
        break;
    }

    return 0;
}

