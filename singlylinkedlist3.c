#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
void main(){
	struct node *temp,*head,*newNode;
	head=NULL;
	int n,i;
	printf("Enter no of node ");
	scanf("%d",&n);
	 for(i=1;i<=n;i++){
	 	int value;
	 	printf("Enter %d node value",i);
	 	scanf("%d",&value);
	 	newNode=malloc(sizeof(struct node));
	 	newNode->data=value;
	 	newNode->next=NULL;
	 	if(head==NULL){
	 		head=newNode;
		 }else{
		 	temp=head;
		 	while(temp->next!=NULL){
		 		temp=temp->next;
			 }
			 temp->next=newNode;
		 }
	 }
	 int pos;
	 int v;
	 printf("Enter position");
	 scanf("%d",&pos);
	 if(pos<0){
	 	printf("invalid position");
	 }else{
	 	printf("Enter value..");
	 	scanf("%d",&v);
	 	newNode=malloc(sizeof(struct node));
	 	newNode->data=v;
	 	newNode->next=NULL;
	 		temp=head;
	 	}
	 	for(i=1;i<=pos;i++){
	 		temp=temp->next;
		 }
		 newNode->next=temp->next;
		 temp->next=newNode;
	 temp=head;
	 while(temp!=NULL){
	 	printf("%d-->",temp->data);
	 	temp=temp->next;
	 }
	 printf("NULL");
}
