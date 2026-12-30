#include<stdio.h>
void main(){
/*int n;
printf("Enter size of the string: ");
scanf("%d",&n);
char name[n];
printf("Enter a string: ");
scanf("%s",name);
printf("Result=%s",name);
}*/
/*char name[100];
printf("Enter a name: ");
	fgets(name,sizeof(name),stdin);
	printf("Result=%s",name);
}*/
char name[100];
printf("Enter a name: ");
scanf("%99[^\n]",name);
printf("result=%s",name);
}

