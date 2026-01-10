#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
 int data;
 struct Node* left;
struct Node* right;
}Node;

Node* createNode(int value){
Node* newNode=(Node*)malloc(sizeof(Node));
 newNode->data=value;
newNode->left=NULL;
newNode->right=NULL;
 return newNode;
}
Node*insert(Node* root,int value){
 if(root==NULL){
 return createNode(value);
 }
 if(value <root->data){
 root->left=insert(root->left,value);
}
else if(value>root->data){
 root->right=insert(root->right,value);
 }
 return root;
}
void inorder(Node *root){
 if(root !=NULL){
 inorder(root->left);
 printf("%d\t",root->data);
 inorder(root->right);

 }
}
void preorder(Node *root){
if(root !=NULL){
 printf("%d\t",root->data);
 preorder(root->left);
 preorder(root->right);
 }
}
void postorder(Node *root){
 if(root !=NULL) {
 postorder(root->left);
 postorder(root->right);
 printf("%d\t",root->data);

 }
}
int main()
{
 Node* root = NULL;
 root=insert(root,50);
 root=insert(root,20);
 root=insert(root,40);
 root=insert(root,70);
 root=insert(root,60);
 root=insert(root,80);
 while(1)
 {
 int choice;
 printf("\n1.Inorder Traversal");
 printf("\n2.Postorder Traversal");
 printf("\n3.Preorder Traversal");
 printf("\n4.Exit the program");
 scanf("%d",&choice);
 switch (choice)
 {
 case 1:
    printf("\nInorder Traversal:");
    inorder(root);
    printf("\n");
    break;
 case 2:
    printf("\nPostorder Traversal:");
    postorder(root);
    printf("\n");
    break;
 case 3:
    printf("\nPreorder Traversal:");
    preorder(root);
    printf("\n");
    break;
case 4:
    printf("\nExiting the program....\n");
    return 0;
    break;

 default:
    printf("\nInvalid choice.Please try again.\n");
    break;
 }
}
 return 0;
}


