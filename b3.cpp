#include <stdio.h>

int daoNguocSo(int n) {
    int result = 0;
    int sign = 1;
    if (n < 0) {
        sign = -1;
        n = -n;
    }
    while (n > 0) {
        result = result * 10 + (n % 10);
        n = n / 10;
    }
    return sign * result;
}

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    int kq = daoNguocSo(n);
    printf("So dao nguoc cua %d la: %d\n", n, kq);

    return 0;
}