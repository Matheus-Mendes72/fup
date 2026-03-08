#include <stdio.h>

int main() {
    char nome[20];
    int idade;
    scanf("%s %d", &nome, &idade);

    if (idade < 12) {
        printf("%s eh crianca\n", nome);
    } else if (idade < 18 && idade >= 12) {
        printf("%s eh jovem\n", nome);
    } else if(idade < 65 && idade >= 18) {
        printf("%s eh adulto\n", nome);
    } else if(idade < 1000 && idade >= 65) {
        printf("%s eh idoso\n", nome);
    } else {
        printf("%s eh mumia\n", nome);
    }
    return 0;
}

