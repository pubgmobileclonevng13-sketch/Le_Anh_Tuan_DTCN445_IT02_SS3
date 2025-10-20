#include <stdio.h>

int main() {
    float c, f;
    printf("Nhap nhiet do (Celsius): ");
    scanf("%f", &c);
    f = c * 9 / 5 + 32;
    printf("Nhiet do theo Fahrenheit: %.2f", f);
    return 0;
}

