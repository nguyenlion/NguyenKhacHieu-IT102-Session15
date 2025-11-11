#include<stdio.h>

int reverse_num(int n){
	
	int reverse = 0;
	int sign = 1;
	if(n < 0){
		sign = -1;
		n = -n; 
	}
	
	while(n > 0){
		reverse = reverse * 10 + n % 10;
		n = n/10;
	}
	return reverse*sign;
}

int main(){
	int num;
	printf("nhap 1 so nguyen: ");
	scanf("%d",&num);
	
	int result = reverse_num(num);
	printf("so dao nguoc cua so nguyen la: %d",result
	);
	
	return 0;
}
