#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};

struct node *front = NULL;
struct node *rear = NULL;

void insert();
int delete_element();
// int peek();
void display();

int main() {
    int option, val;
    do {
        printf("\n\n***** MAIN MENU *****");
        printf("\n1. Insert an element");
        printf("\n2. Delete an element");
        printf("\n3. Display the queue");
        printf("\n4. EXIT");
        printf("\nEnter your option : ");
        scanf("%d", &option);

        switch (option) {

        case 1:
            insert();
            break;

        case 2:
            val = delete_element();
            if (val != -1)
                printf("\nDeleted value : %d", val);
            break;

        // case 3:
        //     val = peek();
        //     if (val != -1)
        //         printf("\nFront value : %d", val);
        //     break;

        case 3:
            display();
            break;
        }
    } while (option != 4);
    return 0;
}

void insert() {
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    printf("\nEnter element to insert : ");
    int num;
    scanf("%d", &num);
    if (ptr == NULL) {
        printf("\nOverflow !!!");
        return;
    }
    ptr->data = num;
    ptr->next = NULL;
    if (front == NULL) {
        front = rear = ptr;
    } else {
        rear->next = ptr;
        rear = ptr;
    }
}

int delete_element() {
    if (front == NULL) {
        printf("\nUnderflow !!!");
        return -1;
    }
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    ptr = front;
    front = front->next;
    return ptr->data;
    free(ptr);
}

void display(){
    if(front==NULL){
        printf("\nQueue is empty !!!"); 
        return; 
    }
    struct node* ptr = (struct node*)malloc(sizeof(struct node)); 
    ptr = front; 
    printf("\nElements in Queue are : "); 
    while(ptr!=NULL){
        printf("%d\t", ptr->data); 
        ptr = ptr->next; 
    }
}

