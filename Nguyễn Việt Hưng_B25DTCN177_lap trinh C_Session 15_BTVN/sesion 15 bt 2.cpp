#include <stdio.h>
int Tong(int number){
	int sum=0;
		while (number>0){
			sum += number%10;
			number /= 10;
	}
	return sum;
}
int main () {
	int number;
	int sum=0;
	printf("Nhap so nguyen n:");
	scanf("%d",&number);
	sum = Tong(number);
	printf("Vay tong cac chu so cua %d la :%d",number,sum);
}
