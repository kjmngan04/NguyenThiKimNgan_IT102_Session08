#include<stdio.h>

int main(){
	int n, i;
	int arr[n]; 
	printf("Nhap vao so nguyen n: ");
	scanf("%d", &n);
	
	for(i = 0; i < n; i++){
	printf("Nhap phan tu thu %d: ", i + 1);
	scanf("%d", &arr[i]);
		
	}
	printf("\n Cac phan tu trong mang la: ");
	for(i = 0; i < n; i++){
		printf("%d", arr[i]);
	}
	printf("\n"); 
	

	return 0; 
}  
