#include<stdio.h>
void main(){
	float temvalue;
	char t;
	float result;
	printf("Enter the temperature value: ");
	scanf("%f",&temvalue);
	printf("Enter 'c' to convert from Celsius to Fahrenheit or 'F' to convert from Fahrenheit to celsius: ");
	scanf(" %c",&t);
	if(t=='C' || t=='c'){
		result=(temvalue*9/5)+32;
		printf("%.2f Celsius is equal to %.2f Fahrenheit.\n",temvalue,result);
	}else if(t=='F' || t=='f'){
		result=(temvalue-32)*5/9;
		printf("%.2f Fahrenheit is equal to %.2f calsius.\n",temvalue,result);
	}else{
		printf(" invalid");
	}
}
