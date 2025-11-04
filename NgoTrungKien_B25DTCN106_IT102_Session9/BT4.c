#include<stdio.h>

int main(){
	int size;
	printf("nhap vao so phan tu: ");
	scanf("%d",&size);
	int array[size];
	int i,sum=0;
	for(i=0;i<size;i++){
		printf("array[%d]=",i);
		scanf("%d",&array[i]);
	}
	for(i=0;i<size;i++){
		sum+=array[i];
	}
	printf("gia tri trung binh cua mang la: %d",sum/size);
	
	return 0;
}
