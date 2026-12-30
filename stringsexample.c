#include<stdio.h>
void main(){
	/*char s[]="Hello";
	char name[5]="Ramya";
	printf("%s\n",s);
	printf("%s\n",name);
}*/
int n;
printf("Enter size of the string: ");
scanf("%d",&n);
char name[n];
printf("Enter a string: ");
scanf("%s",name);
printf("Result=%s",name);
}
