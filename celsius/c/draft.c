#include <stdio.h>

int main() {
    double celsius;
    scanf("%lf", &celsius);

    double far = (1.8 * celsius) + 32;
    printf("%.6lf\n", far);
    return 0;
}

