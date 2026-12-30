#include<stdio.h>
void main(){
	int n,i;
	scanf("%d",&n);
	char word[n];
	scanf(" %[^\n]",word);
	int vowelCount=0;
	int consonantCount=0;
	for(i=0;word[i]!='\0';i++){
		if(word[i]>='a'&&word[i]>='z'||word[i]>='A'&&word[i]>='Z'){
		if(word[i]=='a'|| word[i]=='A'
		||word[i]=='e'|| word[i]=='E'
		||word[i]=='i'|| word[i]=='I'
		||word[i]=='o'|| word[i]=='O'
		||word[i]=='u'|| word[i]=='U'){
		vowelCount++;
	}
	}else{
	consonantCount++;	
	}
	printf("vowel count=%d\n",vowelCount);
	printf("consonant count=%d\n",consonantCount);
}
}


