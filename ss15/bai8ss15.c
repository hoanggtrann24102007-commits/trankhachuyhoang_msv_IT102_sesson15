#include <stdio.h>

// Hàm lo?i b? các ph?n t? trùng l?p trong m?ng, gi? nguyên th? t?
int removeDuplicates(int arr[], int size) {
    int newSize = 0; // Kích thu?c m?ng sau khi lo?i b? trùng

    for (int i = 0; i < size; i++) {
        int trungLap = 0;

        // Ki?m tra xem arr[i] dã xu?t hi?n tru?c dó chua
        for (int j = 0; j < newSize; j++) {
            if (arr[i] == arr[j]) {
                trungLap = 1;
                break;
            }
        }

        // N?u không trùng thì thêm vào v? trí ti?p theo
        if (!trungLap) {
            arr[newSize] = arr[i];
            newSize++;
        }
    }

    return newSize; // Tr? v? kích thu?c m?i sau khi lo?i b? trùng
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

    // G?i hàm lo?i b? trùng l?p
    int newSize = removeDuplicates(arr, n);

    // In m?ng sau khi lo?i b? trùng
    printf("\nMang sau khi loai bo cac phan tu trung lap:\n");
    for (int i = 0; i < newSize; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

