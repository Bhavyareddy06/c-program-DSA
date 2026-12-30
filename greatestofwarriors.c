#include<stdio.h>
void main(){
	int w1;
	int w2;
	int w3;
	printf("Enter the strength of first warrior: ");
	scanf("%d",&w1);
	printf("Enter the strength of second warrior: ");
	scanf("%d",&w2);
	printf("Enter the strength of third warrior: ");
	scanf("%d",&w3);
	if(w1>w2&&w1>w3){
		printf("frist warrior is greatest strength.\n");
		printf("The greatest strength among %d, %d, and %d: %d\n",w1,w2,w3,w1);
	}else if(w2>w1&&w2>w1){
		printf("second warrior is greatest strength.\n");
		printf("The greatest strength among %d, %d, and %d: %d\n",w1,w2,w3,w2);
	}else if(w3>w1&&w3>w2){
		printf("third warrior is greatest strength.\n");
		printf("The greatest strength among %d, %d, and %d: %d\n",w1,w2,w3,w3);
   }else if(w1==w2&&w2==w3){
   	printf("All three warriors are equal.\n");
   	printf("The greatest of three warriors %d, %d, and %d is 0",w1,w2,w3);
   }
	
}
