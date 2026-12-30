#include<stdio.h>
#include<stdlib.h>
struct TreeNode{
	int data;
	struct TreeNode* left;
	struct TreeNode* right;
};
struct TreeNode* createNode(){
	int value,ch;
	printf("Enter Node value: ");
	scanf("%d",&value);
	struct TreeNode* newNode;
	newNode=malloc(sizeof(struct TreeNode));
	newNode->data=value;
	newNode->left=NULL;
	newNode->right=NULL;
	printf("Enter value for choice to insert leftNode ");
	scanf("%d",&ch);
	if(ch==1){
		newNode->left=createNode();
	}
	pprintf("Enter value for choice to insert rightNode ");
	scanf("%d",&ch);
	if(ch==1){
		newNode->right=createNode();
	}
	return newNode;	
}
void inOrder(struct TreeNode* root){
	if(root==NULL){
		return;
	}
	inOrder(root->left);
	printf("%d-->",root->data);
	inOrder(root->right);
	
}
void main(){
	struct TreeNode* root;
	root=createNode();
	printf("Inorder Traversal\n");
	inorder();
}
