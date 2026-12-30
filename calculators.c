#include<stdio.h>
void main(){
	int a;
	int b;
	char symbol;
	int result;
	scanf("%d",&a);
	scanf("%d",&b);
	scanf(" %c",&symbol);
	switch(symbol){
		case '+':
			result=a+b;
			printf("Answer: %d",result);
			break;
		case '-':
			result=a-b;
			printf("Answer:%d",result);
			break;
		case '*':
			result=a*b;
			printf("Answer:%d",result);
			break;
		case '/':
			result=a/b;
			printf("Answer:%d",result);
			break;
		default:
			printf("Invalid symbol");
	}
	}
