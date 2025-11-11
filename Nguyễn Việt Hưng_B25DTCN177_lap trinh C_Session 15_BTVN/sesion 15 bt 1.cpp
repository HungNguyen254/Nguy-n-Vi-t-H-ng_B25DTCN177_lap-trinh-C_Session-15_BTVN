#include <stdio.h>
int Hieu(){
	int a,b;
	int Minus;
	printf("Nhap vao so a:");
	scanf("%d",&a);
	printf("Nhap vao so b:");
	scanf("%d",&b);
	Minus= a-b;
	return Minus;
}
int Tich(){
	int a,b;
	int extra;
	printf("Nhap vao so a:");
	scanf("%d",&a);
	printf("Nhap vao so b:");
	scanf("%d",&b);
	extra = a*b;
	return extra;
}
int main () {
	int a,b;
	int Minus;
	int extra;
	Minus = Hieu();
	extra = Tich();
	printf("vay 2 so chenh nhau %d don vi\n",Minus);
	printf("Tich cua 2 so la:%d",extra);
}
