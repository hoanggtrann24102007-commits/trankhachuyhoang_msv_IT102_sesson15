#include <stdio.h>

// Hàm tìm ki?m nh? phân trong m?ng dã s?p x?p
int timKiemNhiPhan(int arr[], int n, int x) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2; // Tìm ch? s? gi?a

        if (arr[mid] == x) {
            return mid; // Tìm th?y, tr? v? v? trí
        } else if (arr[mid] < x) {
            left = mid + 1; // Tìm bên ph?i
        } else {
            right = mid - 1; // Tìm bên trái
        }
    }

    return -1; // Không tìm th?y
}

int main() {
    int n, x;
    int arr[100];

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu (theo thu tu tang dan):\n");
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int kq = timKiemNhiPhan(arr, n, x);

    if (kq != -1)
        printf("Phan tu %d duoc tim thay tai chi so %d\n", x, kq);
    else
        printf("Khong tim thay phan tu %d trong mang\n", x);

    return 0;
}

