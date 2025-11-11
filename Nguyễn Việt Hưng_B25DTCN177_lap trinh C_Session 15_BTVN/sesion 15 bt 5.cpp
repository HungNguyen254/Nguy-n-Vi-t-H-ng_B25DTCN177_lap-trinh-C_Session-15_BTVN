#include <stdio.h>
int loop(int number,int array[100]){
	int maxcount =0;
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
		if (maxcount < count){
			maxcount = count;
		}
		value = array [i];
	}
	printf("phan tu xuat hien nhieu nhat trong mang la:%d\n",value);
	printf("So lan xuat hien cua phan tu do la:%d",maxcount);
	return value;
}
int main (){
	int number;
	int array[100];
	int value;
	int i;
	int maxcount;
	printf("nhap phan tu mang:");
	scanf("%d",&number);
	for(i=0;i<number;i++){
		printf("array[%d]:",i);
		scanf("%d",&array[i]);
	}
	loop(number,array);
}
