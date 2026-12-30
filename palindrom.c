#include<stdio.h>
void main(){
	int num;
	printf("Enter a number: ");
	scanf("%d",&num);
	int n=num;
	int rev=0;
	while(num!=0){
		int ld=num%10;
		rev=rev*10+ld;
		num=num/10;
	}
	if (rev==n){
		printf("palindrom");
	}else{
		printf("not a palindrom");
	}
}
