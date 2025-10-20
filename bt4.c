#include <stdio.h>

int main() {
    float toan, van, anh, tong, tb;
    printf("Nhap diem Toan, Van, Anh: ");
    scanf("%f %f %f", &toan, &van, &anh);
    tong = toan + van + anh;
    tb = tong / 3;
    printf("Tong diem = %.2f\n", tong);
    printf("Diem trung binh = %.2f", tb);
    return 0;
}

