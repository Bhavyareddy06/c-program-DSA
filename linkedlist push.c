#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *next;
};
struct node *top=NULL;
struct node *newNode;
void push(){
	int value;
	printf("\nEnter value for the node data");
	scanf("%d",&value);
	struct node *newNode;
	newNode=malloc(sizeof(struct node));
	newNode->data=value;
	newNode->next=top;
	top=newNode;
	printf("Element pushed successfully\n");
}
void pop(){
	if(top==NULL){
		printf("stack is Empty-underflow");
	}else{
		struct node *temp;
		temp=top;
		top=temp->next;
		temp->next=NULL;
		free(temp);
	}
}
void isEmpty(){
	if(top==NULL){
		printf("Stack empty");
	}else{
		printf("stack is not empty");
	}
}
void display(){
	struct node *temp;
	temp=top;
	printf("Stack Elements..\n");
	while(temp!=NULL){
		printf("%d-->",temp->data);
		temp=temp->next;
	}
}
void peek(){//to display last node
	if(top==NULL){
		printf("Stack empty\n");
	}else{
		printf("The peek element = %d \n",top->data);
	}
}	
void main(){
	int ch;
	while(1){
		printf("1.push()\n");
		printf("2.pop()\n");
		printf("3.peek()\n");
		printf("4.isEmpty()\n");
		printf("5.Display()\n");
		printf("Enter for the choice in above\n");
		scanf("%d",&ch);
		switch(ch){
			case 1:
				push();
				break;
			case 2:
				pop();
				break;
			case 3:
				peek();
				break;
			case 4:
				isEmpty();
				break;
			case 5:
				display();
				break;
		        default:
			    	printf("Invalid choice");
			    	return;
			}
		}	
	}
