#include<stdio.h>
int main(){
	int i;
	char word[50];
	scanf(" %[^\n]",word);
	//reverse
	int n=strlen(word);
	char reverse[n];
	int j=0;
	for( i=n-1;i>=0;i--){
		reverse[j]=word[i];
		j++; 
	}
	printf("reverse string=%s\n",reverse);
	return 0;
}
