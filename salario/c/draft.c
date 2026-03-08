#include <stdio.h>

int main() {
    float sal, novSal;
    scanf("%f", &sal);

    if (sal <= 1000) {
        novSal = sal * 1.2;
    } else if (sal > 1000 && sal <= 1500) {
        novSal = sal * 1.15;
    } else if (sal > 1500 && sal <= 2000) {
        novSal = sal * 1.1;
    } else {
        novSal = sal * 1.05;
    }

    printf("%.2f\n", novSal);
    return 0;
}

