#include<stdio.h>
void main(){
	int age;
	printf("Enter a age:");
	scanf("%d",&age);
	if(age>=18){
		printf("Eligible for vote");
	}else{
		printf("Not Eligible for vote");
	}
}
