	#include<stdio.h>
void main(){
	int n,i;
	printf("Enter a value: ");
	scanf("%d",&n);
	long int fact=1;
	for(i=n;i>=1;i--){
	    fact=fact*i;
	}
	printf("Result=%d",fact);
}
		
