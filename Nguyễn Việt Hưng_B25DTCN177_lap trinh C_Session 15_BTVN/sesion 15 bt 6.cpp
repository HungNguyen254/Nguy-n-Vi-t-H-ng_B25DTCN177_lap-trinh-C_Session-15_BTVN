#include <stdio.h>
void bubblesort(int number,int array[100]){
	int i,j;
	int temp;
	for (i=0;i<number-1;i++){
		for(j=i+1;j<number-i-1;j++){
			if(array[j]<array[j-1]){
				temp = array[j];
				array[j]=array[j-1];
				array[j-1]=temp;
			}
		}
	}
}
int main () {
	int number;
	int array[100];
	int i;
	printf("nhap phan tu mang:");
	scanf("%d",&number);
	for(i=0;i<number;i++){
		printf("array[%d]:",i);
		scanf("%d",&array[i]);
	}
	bubblesort(number,array);
	printf("mang sau khi duoc sap xep la:");
	for(i=0;i<number;i++){
		printf("%d ",array[i]);
	}
}
