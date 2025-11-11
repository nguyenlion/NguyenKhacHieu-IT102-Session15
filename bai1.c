#include<stdio.h>
//tinh hieu
int difference(int a, int b){
	if(a > b){
		return a - b;
	}else{
		return b - a;
	}
} 
//tinh phep nhan
int product(int a, int b){
	return a*b;
}

int main(){
	
	int num1, num2;
	
	printf("nhap so thu 1: ");
	scanf("%d",&num1);
	printf("nhap so thu 2: ");
	scanf("%d",&num2);
	
	int diff = difference(num1,num2);
	int prod = product(num1,num2);
	
	printf("su chenh lech giua 2 so la: %d\n",diff);
	printf("tich cua 2 so la: %d\n",prod);
	return 0;
}
