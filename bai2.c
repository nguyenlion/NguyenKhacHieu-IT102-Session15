#include<stdio.h>

int sum_of_digit(int n){
	
	int sum = 0;
	if(n < 0){
		n = -n; 
	}
	
	while(n > 0){
		sum += n % 10;
		n = n/10;
	}
	return sum;
}

int main(){
	int num;
	printf("nhap 1 so nguyen: ");
	scanf("%d",&num);
	
	int sum = sum_of_digit(num);
	printf("tong cua cac so trong so nguyen la: %d",sum
	);
	
	return 0;
}
