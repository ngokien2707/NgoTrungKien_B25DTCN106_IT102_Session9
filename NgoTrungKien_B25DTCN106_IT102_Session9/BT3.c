#include<stdio.h>

int main(){
	int n;
	printf("nhap vao so phan tu cua mang: ");
	scanf("%d",&n);
	int array[n];
	int i;
	printf("nhap vao mang:\n");
	for(i=0;i<n;i++){
		printf("array[%d]=",i);
		scanf("%d",&array[i]);
	}
	printf("cac phan tu sau khi them la:");
	for(i=0;i<n;i++){
		printf(" %d ",array[i]);
	}
	
	return 0;
}
