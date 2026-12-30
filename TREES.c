#include<stdio.h>
#include<stdlib.h>
struct TreeNode{
	int data;
	struct TreeNode* left;
	struct TreeNode* right;
};
void main(){
	struct TreeNode* root,second;
	root=malloc(sizeof(struct TreeNode));
	root->data=78;
	root->left=NULL;
	root->right=NULL;
	second=malloc(sizeof(struct TreeNode));
	second->data=78;
	second->left=NULL;
	second->right=NULL;
	root->left=second;
	printf("")
}

