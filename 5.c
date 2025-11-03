#include<stdio.h>

int main(){
	
	int n,i;
	int arr[n]; 
	printf("Nhap so phan tu n: ");
	scanf("%d", &n);
	
	for(i = 0; i < n; i++){
		printf("Phan tu thu %d: ", i + 1);
		scanf("%d", &arr[i]);
	} 
	printf("Cac phan tu chan trong mang la: ");
	for(i = 0; i < n; i++){
		if(arr[i] % 2 == 0){
			printf("%d ", arr[i]);
		}
	}
	printf("\n Cac phan tu le trong mang la: ");
	for(i = 0; i<n; i ++){
		if(arr[i] % 2 != 0){
			printf("%d ", arr[i]); 
		} 
	} 
	return 0; 

	} 
