#include<stdio.h>

int main(){
	int n,i,j;
	printf("Enter length of arr: ");
	scanf("%d", &n);
	int arr[n];
	
	for(i= 0; i < n; i++){
		printf("Enter arr[%d]:",i);
		scanf("%d", &arr[i]);
	}
	printf("Cac so nguyen trong mang do la: ");
	for( i = 0; i < n; i++){
		if(arr[i] <= 1){
			continue;
		}
}
	for( j = 2; j < arr[i]; j++){
			if(arr[i] % j == 0){
			isPrime = 0;
				break;
			}
	}
		
return 0;
}
