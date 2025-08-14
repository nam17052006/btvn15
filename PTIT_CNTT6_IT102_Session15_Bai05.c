#include <stdio.h>

void nhieunhat(int arr[], int n, int *giatri, int *solan) {
    *solan = 0;
    for (int i = 0; i < n; i++) {
        int dem = 0;
        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                dem++;
            }
        }
        if (dem > *solan) {
            *solan = dem;
            *giatri = arr[i];
        }
    }
}

int main() {
    int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int giatri, solan;
    nhieunhat(arr, n, &giatri, &solan);

    printf("Phan tu xuat hien nhieu nhat la %d, xuat hien %d lan\n", giatri, solan);

    return 0;
}
