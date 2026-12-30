#include<stdio.h>
void main(){
	int num;
	int count;
	printf("Enter a number: ");
	scanf("%d",&num);
	int i;
	for(i=1;i<=num;i++){
		if(num%i==0){
			count++;
		}
	}
		if(count==2){
			printf("%d prime number",num);
		}else{
			printf("%d not prime number",num);
		}
	}
