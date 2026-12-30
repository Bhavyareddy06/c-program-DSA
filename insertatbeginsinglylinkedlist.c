#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
}; 
void main(){
	struct node *newNode, *temp, *head; 
	head=NULL;
	int n,i;
	scanf("%d",&n);
	for(i=0;i<=n;i++){
	int value;
		printf("Enter %d node data",i);
		scanf("%d",value);
		newNode=malloc(sizeof(struct node));
		newNode->data=value;
		newNode->next=NULL;
		head=newNode;
		newNode->next=head;
		head=newNode;
	}
	temp=head;
	while(temp!=NULL){
		printf("%d",temp->data);
		temp=temp->next;
	}
	printf("NULL");
}
