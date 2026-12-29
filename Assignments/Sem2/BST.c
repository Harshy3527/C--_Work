#include<stdio.h>
struct node {
    int data; 
    struct node* left; 
    struct node* right; 
}; 

struct node *root = NULL; 

struct node* createNode(int val){
    struct node *newNode = (struct node*)malloc(sizeof(struct node)); 
    newNode->data = val; 
    newNode->left = NULL; 
    newNode->right = NULL; 
    return newNode; 
}

struct node* insert(int val, struct node* root){
    if(root==NULL){
        return createNode(val); 
    }
    if(val<=root->data){
        root->left= insert(root->left, val); 
    }
    else if (val>root->data) {
        root->right = insert(root->right, val);
    }

    return root;
}

void inorder(struct Node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

