#include <stdio.h>

int main() {
    int n;                          // khai bao bien n de luu so phan tu cua mang
    printf("nhap so phan tu cua mang: ");
    scanf("%d", &n);                // nhap so phan tu

    int arr[n];                     // khai bao mang co n phan tu

    // nhap tung phan tu cua mang
    for (int i = 0 ; i < n ; i++) {
        printf("nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // in ra cac phan tu da nhap
    printf("cac phan tu trong mang la: ");
    for (int i = 0 ; i < n ; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
//}
