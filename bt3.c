#include <stdio.h>
#include <math.h>

int main() {
    float r, c, s;
    printf("Nhap ban kinh hinh tron: ");
    scanf("%f", &r);
    c = 2 * M_PI * r;
    s = M_PI * r * r;
    printf("Chu vi = %.2f\n", c);
    printf("Dien tich = %.2f", s);
    return 0;
}

