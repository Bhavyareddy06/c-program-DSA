#include<stdio.h>
void main(){
	int start,end;
	scanf("%d %d",&start,&end);
	if(start<end){
		start++;
		do{
			printf("%d ",start);
			start++;
		}while(start<end);
	}
}
