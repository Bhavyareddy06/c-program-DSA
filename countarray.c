#include<stdio.h>
 void main(){
	int n,i,j;
	printf("Enter size of the array: ");
	scanf("%d",&n);
	int nums[n];
	printf("Enter array elements: ");
	for(i=0;i<=n-1;i++){
		scanf("%d",&nums[i]);
}
     int evenCount=0;
     int oddCount=0;
     int primeCount=0;
      for(i=0;i<=n-1;i++){
      	//even number
		if(nums[i]%2==0){
			evenCount++;
			//odd count
	} 
	if(nums[i]%2==1){
		oddCount++;
     }
     int count=0;
     for(j=1;j<=nums[i];j++){
     	if(nums[i]%j==0){
     		count++;
     		
		 }
	 }
	 if(count==2){
	 	primeCount++;
	 }
}
printf("Even count=%d\n",evenCount);
printf("odd count= %d\n",oddCount);
printf("prime count=%d\n",primeCount);
}

