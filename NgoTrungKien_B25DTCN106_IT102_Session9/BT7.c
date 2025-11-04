#include<stdio.h>

int main(){
	int size;
	printf("nhap vao so phan tu: ");
	scanf("%d",&size);
	int array[size];
	int a=0,b=size-1;
	int i,tmp;
	for(i=0;i<size;i++){
		printf("array[%d]=",i);
		scanf("%d",&array[i]);
	}
	while(a<b){
		tmp=array[a];
		array[a]=array[b];
		array[b]=tmp;
		a++;
		b--;
	}
	printf("mang sau khi dao la: ");
	for(i=0;i<size;i++){
		printf("%d ",array[i]);
	}
	
	return 0;
}
