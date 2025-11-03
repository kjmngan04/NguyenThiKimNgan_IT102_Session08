#include <stdio.h>

int main() {
    int arr[5] = {1, 2, 3, 4, 5};  
	int i;
	 // khai bao va gan gia tri cho mang 5 phan tu

    // duyet mang va thay doi gia tri theo dieu kien
    for (i = 0; i < 5; i++){
        if (arr[i] % 2 != 0) {
            arr[i] += 2;             // neu la so le thi tang len 2 don vi
        } else {
            arr[i] += 3;             // neu la so chan thi tang len 3 don vi
        }
    }

    // in ra mang moi sau khi thay doi
    printf("[");
    for (i = 0; i < 5; i++) {
        printf("%d", arr[i]);
        if (i < 4) {
            printf(",");
        }
    }
    printf("]");

    return 0;
}
