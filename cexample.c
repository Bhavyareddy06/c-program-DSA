#include<stdio.h>
void main(){
	/*int num,count=0;
	scanf("%d",&num);
	while(num!=0){
		num=num/10;
		count++;
	}
printf("%d\n",count);
}*/
/*#include<stdio.h>
void main(){
	int n,i,j;
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		for(j=1;j<=n-i;j++){
			printf("*");
		}
		for(j=1;j<=i;j++){
			printf("%d",j);
		}
		printf("\n");
	}
}*/
	int n,i;
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		if(i%3==0&&i%5==0){
			printf("@");
		}else if(i%3==0){
			printf("*");
		}else if(i%5==0){
			printf("#");
		}else{
			printf("%d",i);
		}
	}
}

