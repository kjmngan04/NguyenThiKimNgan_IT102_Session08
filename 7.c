#include <stdio.h>
int main() {
    int n,i;                          // khai bao bien n de luu so phan tu cua mang
    printf("nhap so phan tu cua mang: ");
    scanf("%d", &n);                // nhap so phan tu
    int arr[n];                     // khai bao mang co n phan tu
    // nhap tung phan tu cua mang, chi chap nhan so le
    for ( i = 0; i < n; i++) {
        int x;
        while (1) {                 // lap den khi nhap dung so le
            printf("nhap phan tu thu %d (so le): ", i + 1);
            scanf("%d", &x);
            if (x % 2 != 0) {       // kiem tra so le
                arr[i] = x;
                break;               // thoat khoi vong lap neu nhap dung
            } else {
                printf("phai nhap so le, vui long nhap lai!\n");
            }
        }
    }
    // in ra cac phan tu trong mang
    printf("cac phan tu trong mang la: ");
    for ( i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
