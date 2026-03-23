#include <stdio.h>
#define PI 3.14

int main() {
    float r, t, luas;

    scanf("%f %f", &r, &t);

    luas = 2 * PI * r * (r + t);

    printf("Luas permukaan: %.2f\n", luas);

    return 0;
}