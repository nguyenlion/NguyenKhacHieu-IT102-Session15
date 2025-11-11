#include<stdio.h>

int find(int arr[], int size){
	int count = 0;
	int most_value = arr[0];
	
	for(int i = 0; i < size; i++){
		int current_count = 0; 
		for(int j = 0; j < size; j++){
			if(arr[i] == arr[j]){
				current_count++;
			}
		}
		if(current_count > count){
			count = current_count;
			most_value = arr[i];
		}
	}
	printf("phan tu xuat hien nhieu nhat la: %d\n",most_value);
	printf("so lan xuat hien la: %d\n",count);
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
	
	find(arr,size);
	
	return 0;
}
