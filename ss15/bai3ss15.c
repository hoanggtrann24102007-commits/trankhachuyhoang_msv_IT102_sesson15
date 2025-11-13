#include <stdio.h>


int daoNguocSo(int n) {
    int soDao = 0;
    int dau = 1;

    if (n < 0) {
        dau = -1;
        n = -n;
    }

    
    while (n > 0) {
        soDao = soDao * 10 + n % 10;
        n /= 10;
    }

    return soDao * dau; 
}

int main() {
    int so;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &so);

    int ketQua = daoNguocSo(so);
    printf("So dao nguoc cua %d la: %d\n", so, ketQua);

    return 0;
}

