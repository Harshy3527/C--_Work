#include <cstdlib>
#include <iostream>
#include <queue>

using namespace std;

struct node {
    int data;
    struct node *left, *right;
    node(int val) : data(val), left(NULL), right(NULL) {
    }
};

struct node *root = NULL;

struct node *createNode(int val) {
    return new node(val);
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
        cout << root->data << " ";
        inorder(root->right);
    }
}

// N L R
void preorder(struct node *root) {
    if (root != NULL) {
        cout << root->data << " ";
        preorder(root->left);
        preorder(root->right);
    }
}

// L R N
void postorder(struct node *root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        cout << root->data << " ";
    }
}

void bfs(struct node *root) {
    if (root == NULL) {
        cout << "Empty Tree\n";
        return;
    }
    queue<struct node *> q;
    q.push(root);
    while (!q.empty()) {
        struct node *temp = q.front();
        q.pop();
        cout << temp->data << " ";
        if (temp->left != NULL)
            q.push(temp->left);
        if (temp->right != NULL)
            q.push(temp->right);
    }
}

struct node *findMax(struct node *root) {
    if (root == NULL)
        return root;
    return findMax(root->right);
}

struct node *searchElement(struct node *root, int val) {
    if (root == NULL || root->data == val)
        return root;
    else {
        if (val < root->data)
            return searchElement(root->left, val);
        else
            return searchElement(root->right, val);
    }
}

void deleteElement(struct node *&root, int val) {
    if (root == NULL) {
        cout << "\nNot found";
        return;
    }
    if (val < root->data) {
        deleteElement(root->left, val);
    } else if (val > root->data) {
        deleteElement(root->right, val);
    } else {
        // Node to delete found
        if (root->left == NULL && root->right == NULL) {
            delete root;
            root = NULL;
        } else if (root->left == NULL) {
            struct node *temp = root;
            root = root->right;
            delete temp;
        } else if (root->right == NULL) {
            struct node *temp = root;
            root = root->left;
            delete temp;
        } else {
            // Two children: find inorder successor
            struct node *temp = findMax(root->left);
            root->data = temp->data;
            deleteElement(root->left, temp->data);
        }
    }
}

int main() {
    int option;

    do {
        cout << "\n\n***** TREE MENU *****";
        cout << "\n0. Exit";
        cout << "\n1. Insert an element";
        cout << "\n2. Preorder Traversal";
        cout << "\n3. Postorder Traversal";
        cout << "\n4. Inorder Traversal";
        cout << "\n5. Delete a node";
        cout << "\n6. BFS Traversal";
        cout << "\nEnter your option : ";
        cin >> option;

        switch (option) {
        case 1:
            cout << "Enter value to insert in tree : ";
            int n;
            cin >> n;
            root = insert(root, n);
            break;

        case 2:
            preorder(root);
            break;

        case 3:
            postorder(root);
            break;

        case 4:
            inorder(root);
            break;
        case 5:
            int val;
            cout << "Enter element to delete : ";
            cin >> val;
            deleteElement(root, val);
            break;
        case 6:
            bfs(root);
            break;
        }
    } while (option != 0);
    return 0;
}