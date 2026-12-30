#include<stdio.h>
#include<string.h>
#include<stdbool.h>
bool ispalindrom(char ch[]){
}
	int n=strlen(ch);
	char rev[n];
	int j=0;
	int i;
	for(i=n-1;i>=0;i--){
		rev[j++]=ch[i];
	}
	if(ch==rev){
		printf("true");
	}else{
		printf("false");
	}
}
int main(){
	char word[50];
	scanf(" %[^\n]",word);
	ispalindrome(word);
	return 0; 
}
