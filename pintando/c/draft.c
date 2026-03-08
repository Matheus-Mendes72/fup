#include <stdio.h>
#include <math.h>

int main() {
    float l1, l2, l3;
    scanf("%f %f %f", &l1, &l2, &l3);

    float semiP = (l1+l2+l3)/2;
    float area = sqrt(semiP*(semiP-l1)*(semiP-l2)*(semiP-l3));
    printf("%.2f\n", area);
    return 0;
}

