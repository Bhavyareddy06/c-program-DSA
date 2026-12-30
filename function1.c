/*#include<stdio.h>
//no return type and with aruguments
void addition(int c,int d){
printf("%d",c+d);
}
void main(){
	addition(20,30);
	
}*/
/*#include<stdio.h>
//with return type and with aruguments
int addition(int c, int d){
return c+d;
}
void main(){
	int sum=addition(20,30);
	printf("%d",sum);
}*/
#include<stdio.h>
//with return type and with aruguments
int addition(){
	int a=20;
	int b=30;
    return a+b;
}
void main(){
	int sum=addition(20,30);
	printf("%d",sum);
}

