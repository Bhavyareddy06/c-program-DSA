#include<stdio.h>
void main(){
	int i,j;
	//outer for loop
	for(i=1;i<=4;i++){//rows
		//inner for loop
		for(j=1;j<=4;j++){//columns
			//printf("%d ",j,i);
			printf("* ");
		}
		printf("\n");
	}
}
