#include <stdio.h>
void bubblesort(int number,int array[100]){
	int i,j;
	int temp;
	int issorted =0;
	for (i=0;i<number-1;i++){
		for(j=0;j<number-i-1;j++){
			if(array[j]<array[j-1]){
				temp = array[j];
				array[j]=array[j-1];
				array[j-1]=temp;
			}
		}
	}
	issorted=1;
}
void Binarysearch (int number,int array[100],int valuesearch){
	int left =0;
	int right = number-1;
	int mid;
	int found = 0;
	int issorted =0;
	while (left <= right){
		mid =left + (right -left)/2;
		if(array[mid]==valuesearch){
			printf("tim thay gia tri %d tai vi tri %d",valuesearch,mid);
			found =1;
			break;
		}else if(valuesearch>array[mid]){
			left = mid+1;
		}else {
			right = mid -1;
		}
	}
	if (!found){
		printf("khong tim thay gia tri %d",valuesearch);
	}
}
int main () {
	int number;
	int issorted =0;
	int array[100];
	int i;
	int valuesearch;
	printf("nhap phan tu mang:");
	scanf("%d",&number);
	for(i=0;i<number;i++){
		printf("array[%d]:",i);
		scanf("%d",&array[i]);
	}
	bubblesort(number,array);
	printf("mang sau khi duoc sap xep la:");
	for (i=0;i<number;i++){
		printf("%d ",array[i]);
	}
	
	printf("\nNhap gia tri can tim:");
	scanf("%d",&valuesearch);
	Binarysearch(number,array,valuesearch);
}
