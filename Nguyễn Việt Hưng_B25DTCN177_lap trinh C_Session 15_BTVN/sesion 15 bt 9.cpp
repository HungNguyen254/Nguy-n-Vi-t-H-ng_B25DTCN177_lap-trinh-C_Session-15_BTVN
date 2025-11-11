#include <stdio.h>
int loop(int number,int array[100]){
	int mincount=number+1;
	int value = array[0];
	int count;
	int i,j;
	for(i=0;i<number;i++){
		count =1;
		for(j=i+1;j<number;j++){
			if(array[i]==array[j]){
				count++;
			}
		}
		if (mincount > count){
			mincount = count;
			value = array [i];
		}
	}
	printf("phan tu xuat hien it nhat trong mang la:%d\n",value);
	printf("So lan xuat hien cua phan tu do la:%d",mincount);
	return value;
}
int main () {
	int number;
	int array [100];
	int i;
	printf("nhap phan tu mang:");
	scanf("%d",&number);
	for(i=0;i<number;i++){
		printf("array[%d]:",i);
		scanf("%d",&array[i]);
	}
	loop(number,array);
}
