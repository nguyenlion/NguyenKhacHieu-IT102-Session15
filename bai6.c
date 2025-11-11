#include<stdio.h>

void bbsort(int arr[], int size){
	for(int i = 0; i < size; i++){
		for(int j = 0; j < size - i - 1; j++){
			if(arr[j] > arr[j + 1]){
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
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
	
	bbsort(arr,size);
	printf("mang sau khi duoc sap xep la: ");
	for(int i = 0; i < size; i++){
		printf("%d ",arr[i]);
	}
	printf("\n");
	return 0;
}
