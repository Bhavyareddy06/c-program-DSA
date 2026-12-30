#include<stdio.h>
void main(){
	int n,i;
	scanf("%d",&n);
	int nums[n];
	for(i=0;i<n;i++){
		scanf("%d",&nums[i]);
	}
	int evenCount;
	int oddCount;
	for(i=0;i<n;i++){
		if(nums[i]%2==0){
			evenCount++;
		}else{
			oddCount++;
		}
	}
	if(evenCount==n){
	    printf("%d",nums[n-1]);
    } if(oddCount==n){
    	printf("%d",nums[0]);
	}else{
		printf("array contains both even or odd:");
	}
}
