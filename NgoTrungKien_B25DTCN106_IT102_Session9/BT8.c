#include<stdio.h>

int main(){
	int size;
	printf("nhap vao so phan tu: ");
	scanf("%d",&size);
	int array[size];
	int i,j,valid,sum=0;
	for(i=0;i<size;i++){
		printf("array[%d]=",i);
		scanf("%d",&array[i]);
	}
	printf("mang co cac so nguyen to la: ");
	for(i=0;i<size;i++){
		if(array[i]==1){
			continue;
		}
		valid=1;
		for(j=2;j<array[i];j++){
			if(array[i]%j==0){
				valid=0;
			}
		}
		if(valid){
			printf("%d ",array[i]);
			sum+=array[i];
		}
	}
	printf("\nTong cua cac so nguyen to la: %d",sum);
	return 0;
}
