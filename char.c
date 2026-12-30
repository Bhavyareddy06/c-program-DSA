/*#include<stdio.h> 
void main(){
	int i,j;
	int n;
	printf("Enter n value: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		for(j=1;j<=i;j++){
			printf("%C ",'A'+j-1);
		}
		printf("\n");
	}
}*/
void main(){
	int i,j;
	int n;
	printf("Enter n value: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		for(j=1;j<=i;j++){
			printf("%C ",'A'+i-1);
		}
		printf("\n");
	}
}
