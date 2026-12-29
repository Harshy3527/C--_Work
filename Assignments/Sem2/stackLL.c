#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *top = NULL;
struct node *push(struct node *);
struct node *pop(struct node *);
// struct node *peek(struct node *);
// void display(struct node *);

int main() {
    int option;
    do {
        printf("\n-------STACK--------\n");
        printf("\n0: Push");
        printf("\n1: Pop");
        printf("\n2: Peek");
        printf("\n3: Display");
        printf("\n4: Exit");
        printf("\nEnter your choice : ");
        scanf("%d", &option);

        switch (option) {
        case 0:
            top = push(top);
            // display(top);
            break;
        case 1:
            top = pop(top);
            // display(top);
            break;
        // case 2:
        //     top = peek(top);
        //     display(top);
        //     break;
        // case 3:
        //     display(top);
        //     break;
        case 4:
            printf("\nExiting...\n");
            break;
        default:
            printf("\nInvalid choice\n");
            break;
        }
    } while (option != -1);
    return 0; 
}

struct node* push(struct node *top){
    struct node* new_node = (struct node*)malloc(sizeof(struct node)); 
    printf("\nEnter data to push :"); 
    int val ; scanf("%d", &val); 
    new_node->data = val; 
    if(top ==NULL){
        new_node->next = NULL; 
        top = new_node; 
    }
    else {
        new_node->next = top; 
        top = new_node; 
    }
    return top; 
}

struct node* pop(struct node* top){
    struct node *ptr = top; 
    int val; 
    if(top==NULL){
        printf("\nUnderflow !! No Value to pop !!\n"); 
        return top; 
    }

    else {
        val = top->data; 
        top = top->next; 
        printf("Value popped = %d", val); 
        free(ptr); 
    }
    return top; 
}
