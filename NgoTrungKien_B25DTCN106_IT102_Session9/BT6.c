#include<stdio.h>

int main(){
	int size;
	printf("nhap vao so phan tu: ");
	scanf("%d",&size);
	int array[size];
	int i,x;
	for(i=0;i<size;i++){
		printf("array[%d]=",i);
		scanf("%d",&array[i]);
	}
	printf("nhap vao gia tri x can tim: ");
	scanf("%d",&x);
	for(i=0;i<size;i++){
		if(array[i]==x){
			printf("x xuat hien trong mang o vi tri index %d\n",i);
		}
	}
	
	return 0;
}
