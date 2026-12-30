#include<stdio.h>
 void main(){
	int n,i;
	int count=0;
	printf("Enter size of the array: ");
	scanf("%d",&n);
	int nums[n];
	printf("Enter a even numbers: ");
	for(i=0;i<=n-1;i++){
		scanf("%d",&nums[i]);
		count++;
}
      for(i=0;i<=n-1;i++){
		if(nums[i]%2==0){
		printf("%d\t",nums[i]);
	}
	}
}
}
