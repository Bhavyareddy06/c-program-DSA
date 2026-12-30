/*#include<stdio.h>
void main(){
	int i,j;
	int n;
	int k=1;
	printf("Enter n value: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		for(j=1;j<=i;j++){
			printf("%d ",k);
			k++;
		}
		printf("\n");
	}
}*/
#include<stdio.h>
void main(){
	int i,j;
	int n;
	int k=2;
	printf("Enter n value: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		for(j=1;j<=i;j++){
			printf("%d ",k);
			k=k+2;
		}
		printf("\n");
	}
}
