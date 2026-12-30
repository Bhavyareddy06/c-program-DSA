#include<stdio.h>
void main(){
	int value;
	printf("Enter a numarical value of warriors: ");
	scanf("%d",&value);
	if(value>0){
		printf("The numarical value of warrior is positive.\n");
	}else if(value<0){ 
	printf("The numarical value of warrior is negative.\n");
	}else{
		printf("The numarical value of warrior is zero.\n");
	}
}
