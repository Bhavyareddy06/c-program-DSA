#include<stdio.h>
void checkperfectnumber(int n){;
	int i,sum=0;
   for(i=1;i<n;i++){
   		if(n%i==0){
   		 sum=sum+i;	
		   }
	}
		   if(sum==n){
		   	printf("perfect number");
		   }else{
		   	printf("not a perfect number");
		   }
	   }
   void main(){
   	int n;
   	printf("Enter a number: ");
   	scanf("%d",&n);
   	checkperfectnumber(n);
	}
	
	   
