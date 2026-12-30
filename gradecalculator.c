#include<stdio.h>
void main(){
	int marks;
	printf("Enter a number: ");
	scanf("%d",&marks);
	if(marks>=90 && marks<=100){
		printf("Grade A");
	}else if(marks>=75 && marks<=90){
		printf("Grade B");
	}else if(marks>=65 && marks<=75){
		printf("Grade C");
	}else if(marks>=60 && marks<=65){
		printf("Grade D");
	}else{
		printf("fail");
	}
}
