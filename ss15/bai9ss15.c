#include <stdio.h>

// Hàm tìm ph?n t? xu?t hi?n ít nh?t trong m?ng
int timPhanTuXuatHienItNhat(int arr[], int n) {
    int minCount = n + 1; // S? l?n xu?t hi?n nh? nh?t (kh?i t?o l?n)
    int phanTuMin = arr[0]; // Ph?n t? xu?t hi?n ít nh?t

    for (int i = 0; i < n; i++) {
        int count = 1; // Ð?m s? l?n xu?t hi?n c?a arr[i]

        // Ð?m s? l?n xu?t hi?n c?a ph?n t? arr[i]
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        // Ki?m tra xem ph?n t? này dã du?c xét chua
        int daXet = 0;
        for (int k = 0; k < i; k++) {
            if (arr[k] == arr[i]) {
                daXet = 1;
                break;
            }
        }

        // N?u chua xét và s? l?n xu?t hi?n nh? hon minCount
        if (!daXet && count < minCount) {
            minCount = count;
            phanTuMin = arr[i];
        }
    }

    return phanTuMin; // Tr? v? ph?n t? xu?t hi?n ít nh?t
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

    int ketQua = timPhanTuXuatHienItNhat(arr, n);
    printf("Phan tu xuat hien it nhat trong mang la: %d\n", ketQua);

    return 0;
}

