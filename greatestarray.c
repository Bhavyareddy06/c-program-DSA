#include<stdio.h>
void main(){
	int n,i;
	printf("Enter size of array: ");
	scanf("%d",&n);
	int nums[n];
	int largest=nums[0];
	for(i=1;i<=n-1;i++){
		scanf("%d",&nums[n]);
	}
	for(i=1;i<=n-1;i++){
	if(largest<nums[i]){
			largest=nums[i];	
	   }
    }
	printf("the largest value: %d",nums[i]);
}
