#include<stdio.h>
void main(){
	int n,i;
	printf("Enter array size: ");
	scanf("%d",&n);
	int nums[n];
	int sum=0;
	for(i=0;i<=n-1;i++){
		scanf("%d",&nums[n]);
		sum=sum+nums[n];
	}
		printf("Result:%d",sum);
	
}
