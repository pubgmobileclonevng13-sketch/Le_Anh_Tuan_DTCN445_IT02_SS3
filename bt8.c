#include <stdio.h>

int main() {
    int n, dao = 0;
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);
    while (n > 0) {
        dao = dao * 10 + n % 10;
        n /= 10;
    }
    printf("So nghich dao la: %d", dao);
    return 0;
}

