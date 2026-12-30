#include<stdio.h>
int fact(int n){
	if(n<0){
		printf("fact not possible");
		return;
	}
	if(n==0||n==1){
		return 1;
	}
	return n*fact(n-1);
}
void main(){
	int n;
	scanf("%d",&n);
	int r=fact(n);
	printf()
}
	
	
}
