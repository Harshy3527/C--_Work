#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node* root = NULL;

struct node* createNode(int data) {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

struct node* insert(int num, struct node* root) {
    if (root == NULL) return createNode(num);
    else if (num <= root->data) root->left = insert(num, root->left);
    else if (num > root->data) root->right = insert(num, root->right);
    return root;
}

void inorder(struct node* root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

void preorder(struct node *root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node *root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

struct node* searchBST(struct node* root, int key) {
    if (root == NULL || root->data == key) return root;
    if (key <= root->data) return searchBST(root->left, key);
    else return searchBST(root->right, key);
}

int main() {
    int option;
    printf("\n\n***** TREE MENU *****");
    printf("\n1. Insert an element");
    printf("\n2. Inorder Traversal");
    printf("\n3. Search in BST ");
    printf("\n4. Postorder Traversal");
    printf("\n5. Preorder Traversal");
    // printf("\n5. Delete a node");
    printf("\n6. Exit");
    do {
        printf("\nEnter your option : ");
        scanf("%d", &option);

        switch (option) {
            case 1:
                printf("Enter value to insert in tree : ");
                int n;
                scanf("%d", &n);
                root = insert(n, root);
                break;

            case 2:
                inorder(root);
                break;

            case 3:
                printf("Enter key to search : ");
                int key;
                scanf("%d", &key);
                struct node* ans = searchBST(root, key);
                if (ans == NULL) printf("Key not found !!\n");
                else printf("Key Found !\n");
                break;
            
            case 4 : postorder(root); break; 
            case 5 : preorder(root); break; 
            
            // case 6:
            //     printf("Exiting...\n");
            //     break;
            // default:
            //     printf("Invalid option!\n");
        }
    } while (option != 6);
    return 0;
}