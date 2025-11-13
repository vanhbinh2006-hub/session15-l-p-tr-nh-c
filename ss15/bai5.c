#include <stdio.h>
void timPhanTuNhieuNhat(int arr[], int n, int *phanTu, int *soLan) {
    int i, j, dem, max = 0;

    for (i = 0; i < n; i++) {
        dem = 0;
        for (j = 0; j < n; j++) {
            if (arr[i] == arr[j])
                dem++;
        }
        if (dem > max) {
            max = dem;
            *phanTu = arr[i];
        }
    }
    *soLan = max;
}

int main() {
    int n, i;
    printf("Nhap so phan tu trong mang: ");
    scanf("%d", &n);

    int arr[n];
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int phanTu, soLan;
    timPhanTuNhieuNhat(arr, n, &phanTu, &soLan);

    printf("\nPhan tu xuat hien nhieu nhat la: %d", phanTu);
    printf("\nSo lan xuat hien: %d\n", soLan);

    return 0;
}

