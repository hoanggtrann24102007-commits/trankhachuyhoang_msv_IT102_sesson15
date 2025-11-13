#include <stdio.h>


int tinhtongsonguyen(int n) {
    int tong = 0;

   
    if (n < 0) {
        n = -n;
    }

    while (n > 0) {
        tong += n % 10; 
        n /= 10;         
    }

    return tong; 
}

int main() {
    int so;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &so);

    int tong = tinhTongChuSo(so);
    printf("Tong cac chu so cua %d la: %d\n", so, tong);

    return 0;
}

