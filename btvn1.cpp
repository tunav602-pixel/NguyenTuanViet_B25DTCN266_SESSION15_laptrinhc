#include <stdio.h>

int hieuHaiso(int a, int b){
	int max = (a > b) ? a:b;
	int Hieu = 0;
	if(max>a){
		Hieu = max - a;
	} else {
		Hieu = max - b;
	}
	return Hieu;
}
int ticHaiso(int a, int b){
	int Tich = a*b;
	return Tich;
}
int main ( ){
	int a;
	int b;
	int ketQua1;
	int ketQua2;
	printf("Nhap hai so a va b:");
	scanf("%d %d", &a ,&b);
	
    ketQua1 = hieuHaiso(a,b);
    printf("Hieu hai so a va b la %d\n",ketQua1);
    
    ketQua2 = ticHaiso(a,b);
    printf("a*b = %d",ketQua2);
}