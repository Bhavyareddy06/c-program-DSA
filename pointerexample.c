#include<stdio.h>
void main(){
	int a=30;
	printf("value of a= %d\n",a);
	printf("Address of a=%d\n",&a);
	int*ptr=&a;
	printf("pointer value= %d\n",*ptr);
	printf("pointer address =%p\n",ptr);
	int nums[]={10,20,30,40};
	int* arr=&nums;
	printf("%d\n",*arr);
	printf("%p\n",arr+1);
	printf("%p\n",arr+2);
	printf("%d\n",*arr);
	printf("%d\n",*(arr+1));
	printf("%d\n",*(arr+2));
}
