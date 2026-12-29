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
int peek();
void display();

int main() {
    int option, val;

    do {
        printf("\n\n***** MAIN MENU *****");
        printf("\n1. Insert an element");
        printf("\n2. Delete an element");
        printf("\n3. Peek");
        printf("\n4. Display the queue");
        printf("\n5. EXIT");
        printf("\nEnter your option : ");
        scanf("%d", &option);

        switch(option) {

        case 1:
            insert();
            break;

        case 2:
            val = delete_element();
            if(val != -1)
                printf("\nDeleted value : %d", val);
            break;

        case 3:
            val = peek();
            if(val != -1)
                printf("\nFront value : %d", val);
            break;

        case 4:
            display();
            break;
        }

    } while(option != 5);

    return 0;
}

void insert() {
    struct node *ptr;
    int num;

    printf("\nEnter value to insert : ");
    scanf("%d", &num);

    ptr = (struct node*)malloc(sizeof(struct node));

    if(ptr == NULL) {
        printf("\nMemory Overflow");
        return;
    }

    ptr->data = num;
    ptr->next = NULL;

    if(front == NULL) {
        front = rear = ptr;
    }
    else {
        rear->next = ptr;
        rear = ptr;
    }
}

int delete_element() {
    struct node *ptr;
    int val;

    if(front == NULL) {
        printf("\nUNDERFLOW");
        return -1;
    }

    ptr = front;
    val = ptr->data;
    front = front->next;

    if(front == NULL)
        rear = NULL;

    free(ptr);
    return val;
}

int peek() {
    if(front == NULL) {
        printf("\nQUEUE IS EMPTY");
        return -1;
    }
    return front->data;
}

void display() {
    struct node *ptr;

    if(front == NULL) {
        printf("\nQUEUE IS EMPTY");
        return;
    }

    ptr = front;

    printf("\nQueue elements:\n");

    while(ptr != NULL) {
        printf("%d -> ", ptr->data);
        ptr = ptr->next;
    }

    printf("NULL\n");
}