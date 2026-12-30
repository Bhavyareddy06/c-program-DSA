#include<stdio.h>
void main(){
	int i;
	char name[50];
	scanf(" %[^\n]",name);
	for(i=0;name[i]!='\0';i++){
		if(name[i]>='A'&&name[i]<='Z'){
			name[i]=name[i]+32;
		}
	}
	printf("converting to lower case=%s",name);
}
