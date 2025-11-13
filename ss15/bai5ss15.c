#include <stdio.h>

int timPhanTuXuatHienNhieuNhat(int arr[], int n, int *soLan) {
    int maxCount = 0;  
    int phanTuMax = arr[0]; 

    for (int i = 0; i < n; i++) {
        int count = 1; 

        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        
        if (count > maxCount) {
            maxCount = count;
            phanTuMax = arr[i];
        }
    }

    *soLan = maxCount;
    return phanTuMax; 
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

    int soLan;
    int phanTu = timPhanTuXuatHienNhieuNhat(arr, n, &soLan);

    printf("Phan tu xuat hien nhieu nhat la: %d\n", phanTu);
    printf("So lan xuat hien: %d\n", soLan);

    return 0;
}

