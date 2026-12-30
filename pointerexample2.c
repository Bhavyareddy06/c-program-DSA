#include<stdio.h>
void main(){
	int n,i;
	scanf("%d",&n);
	int nums=0;
	for(i=0;i<n;i++){
	scanf("%d",&nums);	
	}
	int*p=nums;
	for(i=0;i<=n-1;i++){
		printf("%d\t",*(p+i)+10);
	}
}
