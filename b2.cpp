#include <stdio.h>

int tongChuso(int n){
	int sum = 0;
	if(n<0){
		n = -n;
	}
	while(n>0){
		sum += n%10;
		n = n/10;
	}
	return sum;
}
int main ( ){
	int n;
	int ketQua;
	
	printf("Nhap n:");
	scanf("%d", &n);
	
	ketQua = tongChuso(n);
	printf("tong cac chu so cua %d la %d\n",n,ketQua);
}