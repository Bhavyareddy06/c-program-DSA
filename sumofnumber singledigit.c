#include<stdio.h>
void main(){
	long int num;
	printf("Enter a number: ");
	scanf("%ld",&num);
	long int sum=0;
	while(num>10){
		sum=0;
	    while(num>0){
		    long int ld=num%10;
		    sum=sum+ld;
		    num=num/10;
	}
	num=sum;
	}
	printf("sum of number=%ld",sum);	
}
