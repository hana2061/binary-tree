#include <iostream>
#include <stdlib.h>
using namespace std;
struct node{
int data;
node *left, *right;
};

node *createnode(int val){
node *newnode =(node*)malloc(sizeof(node));
newnode->data=val;
newnode->left=NULL;
newnode->right=NULL;
return newnode;
}

void inorder(node* root){
if(root==NULL)
    return;
inorder(root->left);
cout<<root->data<<" ";
inorder(root->right);
}

void preorder(node* root){
if(root==NULL)
    return;
cout<<root->data<<" ";
inorder(root->left);
inorder(root->right);
}


void postorder(node* root){
if(root==NULL)
    return;

inorder(root->left);
inorder(root->right);
cout<<root->data<<" ";
}

int main(){
node* root=createnode(10);
root->left=createnode(20);
root->right=createnode(30);
root->left->left=createnode(40);
root->left->right=createnode(50);
cout<<"inorder traversal: ";
inorder(root);
cout<<endl;
cout<<"preorder traversal: ";
preorder(root);
cout<<endl;
cout<<"postorder traversal: ";
postorder(root);
cout<<endl;
return 0;}
