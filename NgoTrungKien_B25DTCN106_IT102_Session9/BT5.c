#include<stdio.h>

int main(){
	int size;
	printf("nhap vao so phan tu: ");
	scanf("%d",&size);
	int array[size];
	int i,count=0;
	for(i=0;i<size;i++){
		printf("array[%d]=",i);
		scanf("%d",&array[i]);
	}
	printf("cac so chan trong mang la:");
	for(i=0;i<size;i++){
		if(array[i]%2==0){
			printf(" %d ",array[i]);
			count++;
		}

	}
	printf("\ntong cac so chan la: %d\n",count);
	printf("cac so le trong mang la:");
	for(i=0;i<size;i++){
		if(array[i]%2!=0){
			printf(" %d ",array[i]);
		}

	}
	printf("\ntong cac so le la: %d",size-count);
	
	return 0;
}
