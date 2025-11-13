#include <stdio.h>


int tinhTongMang(int arr[], int n) {
    int tong = 0;
    for (int i = 0; i < n; i++) {
        tong += arr[i]; 
    }
    return tong;
}

int main() {
    int n;
    int arr[100];

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);


    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }


    int tong = tinhTongMang(arr, n);

    printf("Tong tat ca cac phan tu trong mang la: %d\n", tong);

    return 0;
}

