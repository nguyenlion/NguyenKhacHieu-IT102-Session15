#include<stdio.h>

int sum_arr(int size, int arr[]){
	int sum = 0;
	for(int i = 0; i < size; i++){
		sum += arr[i];
	}
	return sum;
}

int main(){
	
	int size;
	printf("nhap so luong phan tu mang: ");
	scanf("%d",&size);
	
	int arr[size];
	printf("nhap cac phan tu mang: \n");
	for(int i = 0; i < size; i++){
		printf("phan tu arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	
	int result = sum_arr(size,arr);
	printf("tong cac phan tu mang la: %d",result);
	return 0;
}
