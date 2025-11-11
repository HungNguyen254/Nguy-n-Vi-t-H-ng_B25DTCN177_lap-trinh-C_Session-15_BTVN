#include <stdio.h>
int Tong(int number,int array [100]){
	int sum=0;
	int i;
	for(i=0;i<number;i++){
		sum+=array[i];
	}
	return sum;
}
int main (){
	int array[100];
	int number;
	int sum =0;
	int i;
	printf("Nhap phan tu mang:");
	scanf("%d",&number);
	for(i=0;i<number;i++){
		printf("array[%d]:",i);
		scanf("%d",&array[i]);
	}
	sum=Tong(number,array);
	printf("Tong cua cac phan tu trong mang la:%d",sum);
}
