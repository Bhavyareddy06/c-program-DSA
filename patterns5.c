/*#include<stdio.h>
void main(){
	int i,j;
	int n;
	int k=65;
	printf("Enter n value: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		for(j=1;j<=i;j++){
			printf("%C ",k);
			k++;
		}
		printf("\n");
	}
}*/
#include<stdio.h>
void main(){
	int i,j;
	int n;
	printf("Enter n value: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		for(j=1;j<=n;j++){
			printf("%C ",'A'+j-1);
		}
		printf("\n");
	}
}


