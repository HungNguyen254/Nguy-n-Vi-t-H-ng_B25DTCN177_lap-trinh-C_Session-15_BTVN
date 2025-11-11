#include <stdio.h>
int reverse(int number){
	int reversed = 0;
	int origin =1;
	while (number>0){
		reversed = reversed *10 +number%10;
		number /=10;
	}
	return reversed*origin;
}
int main () {
	int number;
	int reversed;
	int origin;
	printf("Nhap so nguyen n:");
	scanf("%d",&number);
	printf("So sau dao nguoc la:%d",reverse(number));
}
