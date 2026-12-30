#include<stdio.h>
void main(){
	float units;
	float result;
	printf("Number of units: ");
	scanf("%f",&units);
	if(units>0 && units<=100){
		result=units*1.5;
		printf("bill=%f",result);
	}else if(units>=101 && units<=200){
		result=units*2.0;
		printf("bill=%f",result);
	}else if(units>=201 && units<=300){
		result=units*3.0;
		printf("bill=%f",result);
	}else{
		result=units*5.0;
		printf("bill=%f");
	}
}
