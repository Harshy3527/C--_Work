#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node *root = NULL;

struct node *createNode(int val) {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

struct node *insert(struct node *root, int val) {
    if (root == NULL)
        return createNode(val);
    if (val <= root->data) {
        root->left = insert(root->left, val);
    }
    if (val > root->data) {
        root->right = insert(root->right, val);
    }
    return root;
}
// L N R
void inorder(struct node *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}
// N L R
void preorder(struct node *root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}
// L R N
void postorder(struct node *root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}
/* Queue for BFS */
struct node *queue[100];
int front = -1, rear = -1;
void push(struct node *x) {
    if (rear == 99) {
        printf("Queue Overflow\n");
        return;
    }

    if (front == -1)
        front = 0;

    rear++;
    queue[rear] = x;
}
struct node *pop() {
    if (front == -1 || front > rear)
        return NULL;

    struct node *temp = queue[front];
    front++;

    return temp;
}
int isEmpty() {
    if (front == -1 || front > rear)
        return 1;
    return 0;
}

void bfs(struct node *root) {
    if (root == NULL) {
        printf("Tree is empty\n");
        return;
    }

    front = rear = -1; // reset queue

    push(root);

    while (!isEmpty()) {
        struct node *temp = pop();

        printf("%d ", temp->data);

        if (temp->left != NULL)
            push(temp->left);

        if (temp->right != NULL)
            push(temp->right);
    }
}

struct node *findMax(struct node *root) {
    if (root == NULL || root->right == NULL)
        return root;
    return findMax(root->right);
}

struct node *searchElement(struct node *root, int val) {
    if (root == NULL || root->data == val)
        return root;
    if (val < root->data)
        return searchElement(root->left, val);
    return searchElement(root->right, val);
}

struct node *deleteElement(struct node *root, int val) {
    if (root == NULL) {
        printf("Element not found, so can't delete it!\n");
        return NULL;
    }
    if (val < root->data) {
        root->left = deleteElement(root->left, val);
    } else if (val > root->data) {
        root->right = deleteElement(root->right, val);
    } else {
        if (root->left == NULL) {
            struct node *temp = root->right;
            free(root);
            return temp;
        } else if (root->right == NULL) {
            struct node *temp = root->left;
            free(root);
            return temp;
        } else {
            struct node *temp = findMax(root->left);
            root->data = temp->data;
            root->left = deleteElement(root->left, temp->data);
        }
    }
    return root;
}

void iterativeInorder(struct node *root) {
    struct node *stack[100];
    int top = -1;
    struct node *curr = root;
    while (curr != NULL || top != -1) {
        while (curr != NULL) {
            stack[++top] = curr;
            curr = curr->left;
        }
        curr = stack[top--];
        printf("%d ", curr->data);
        curr = curr->right;
    }
}

void iterativePreorder(struct node *root) {
    if (root == NULL)
        return;
    struct node *stack[100];
    int top = -1;
    stack[++top] = root;
    while (top != -1) {
        struct node *curr = stack[top--];
        printf("%d ", curr->data);
        if (curr->right)
            stack[++top] = curr->right;
        if (curr->left)
            stack[++top] = curr->left;
    }
}

void iterativePostorder(struct node *root) {
    if (root == NULL)
        return;
    struct node *stack1[100], *stack2[100];
    int top1 = -1, top2 = -1;
    stack1[++top1] = root;
    while (top1 != -1) {
        struct node *curr = stack1[top1--];
        stack2[++top2] = curr;
        if (curr->left)
            stack1[++top1] = curr->left;
        if (curr->right)
            stack1[++top1] = curr->right;
    }
    while (top2 != -1) {
        printf("%d ", stack2[top2--]->data);
    }
}

int main() {
    int option;
    printf("\n\n***** TREE MENU *****");
    printf("\n1. Insert an element");
    printf("\n2. Preorder Traversal");
    printf("\n3. Postorder Traversal");
    printf("\n4. Inorder Traversal");
    printf("\n5. Delete a node");
    printf("\n6. Exit");
    do {
        printf("\nEnter your option : ");
        scanf("%d", &option);

        switch (option) {
        case 1:
            printf("Enter value to insert in tree : ");
            int n;
            scanf("%d", &n);
            root = insert(root, n);
            break;

        case 2:
            printf("Without Recursion:-\n");
            iterativePreorder(root);
            printf("\nWith Recursion :-\n");
            preorder(root);
            break;

        case 3:
            printf("Without Recursion:-\n");
            iterativePostorder(root);
            printf("\nWith Recursion :-\n");
            postorder(root);
            break;

        case 4:
            printf("Without Recursion:-\n");
            iterativeInorder(root);
            printf("\nWith Recursion :-\n");
            inorder(root);
            break;
        case 5:
            int val;
            printf("Enter element to delete : ");
            scanf("%d", &val);
            root = deleteElement(root, val);
            break;
        case 6:
            printf("Exiting...\n");
            break;
        default:
            printf("Invalid option!\n");
        }
    } while (option != 6);
    return 0;
}
