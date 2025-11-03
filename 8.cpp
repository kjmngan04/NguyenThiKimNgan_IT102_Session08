#include <stdio.h>


int main() {
    int hang, cot,j,i;                              // khai bao bien de luu so hang va so cot
    printf("nhap so hang: ");
    scanf("%d", &hang);
    printf("nhap so cot: ");
    scanf("%d", &cot);
    int arr[hang][cot];                         // khai bao mang 2 chieu
    // nhap tung phan tu cua mang
    for (i = 0; i < hang; i++) {
        for ( j = 0; j < cot; j++) {
            printf("nhap phan tu arr[%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
    // in ra cac phan tu tren duong bien cua ma tran
    printf("cac phan tu tren duong bien cua ma tran la:\n");
    for ( i = 0; i < hang; i++) {
        for (j = 0; j < cot; j++) {
            if (i == 0 || i == hang - 1 || j == 0 || j == cot - 1) {
                printf("%d ", arr[i][j]);        // in cac phan tu o duong bien
            } else {
                printf("  ");                    // bo trong cac phan tu khong thuoc duong bien
            }
        }
        printf("\n");
    }
    return 0;
}
