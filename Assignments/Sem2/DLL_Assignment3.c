#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev;
    struct node *next;
};

struct node *start = NULL;
struct node *create_ll(struct node *start);
struct node *insert_beg(struct node *start);
struct node *insert_end(struct node *start);
struct node *insert_at_i(struct node *start);
struct node *delete_beg(struct node *start);
struct node *delete_end(struct node *start);
struct node *delete_at_i(struct node *start);
void display();
int main() {
    int option = -2;
    do {
        printf("\n---Menu---\n");
        printf("\n0. Create DLL");
        printf("\n1. Insert at beginning");
        printf("\n2. Insert at end");
        printf("\n3. Insert at i-th position");
        printf("\n4. Delete at beginning");
        printf("\n5. Delete at end");
        printf("\n6. Delete at i-th position");
        printf("\n7. Display the list");
        printf("\n-1. Exit");
        scanf("%d", &option);
        switch (option) {
        case 0:
            start = create_ll(start);
            display();
            break;
        case 1:
            start = insert_beg(start);
            display();
            break;
        case 2:
            start = insert_end(start);
            display();
            break;
        case 3:
            start = insert_at_i(start);
            display();
            break;
        case 4:
            start = delete_beg(start);
            display();
            break;
        case 5:
            start = delete_end(start);
            display();
            break;
        case 6:
            start = delete_at_i(start);
            display();
            break;
        case 7:
            display();
            break;
        case -1:
            printf("\nExiting...");
            break;
        default:
            printf("\nInvalid option");
        }
    } while (option != -1);
    return 0;
}

struct node *create_ll(struct node *start) {
    int num = 0;
    while (num != -1) {
        printf("Enter -1 to stop\nEnter Data : ");
        scanf("%d", &num);
        struct node *new_node, *ptr;
        new_node = (struct node *)malloc(sizeof(struct node));
        new_node->prev = NULL;
        new_node->next = NULL;
        new_node->data = num;

        if (start == NULL) {
            start->next = new_node;
        } else {
            ptr = start;
            while (ptr->next != NULL) {
                ptr = ptr->next;
            }
            ptr->next = new_node;
            new_node->prev = ptr;
        }
        printf("Enter Data  : ");
        scanf("%d", &num);
    }
    return start;
}

void display() {
    struct node *ptr = start;
    if (ptr == NULL) {
        printf("\nList is empty");
        return;
    }
    printf("\nNULL <-> ");
    while (ptr != NULL) {
        printf("%d <-> ", ptr->data);
        ptr = ptr->next;
    }
    printf("NULL\n");
}


struct node* insert_beg(struct node* start){
    struct node * new_node; int num; 
    printf("Enter Data : "); scanf("%d", &num); 
    new_node = (struct node *)malloc(sizeof(struct node)); 
    new_node->data = num; 
    new_node->prev = NULL; 
    new_node->next = start; 
    if(start!=NULL){
        start->prev = new_node; 
    }
    return new_node; 
}

struct node* insert_end(struct node* start){
    struct node *new_node, *ptr; int num; 
    printf("Enter Data : "); scanf("%d", &num); 
    new_node = (struct node*)malloc(sizeof(struct node)); 
    new_node->data = num; 
    new_node->next = NULL; 
    if(start==NULL){
        new_node->prev = NULL; 
        return new_node; 
    }
    ptr = start; 
    while(ptr->next !=NULL){
        ptr = ptr->next; 
    }
    new_node->prev = ptr; 
    ptr->next = new_node; 
    return start; 
}
struct node *insert_at_i(struct node *start) {
    struct node *new_node, *ptr;
    printf("Enter Data : ");
    int num, pos, i =0;
    scanf("%d", &num);
    printf("Enter pos (i) : "); 
    scanf("%d", &pos); 
    if(pos==0||start==NULL)
        insert_beg(start); 
    while (ptr != NULL && i < pos - 1) {
        ptr = ptr->next;
        i++;
    }
    if (ptr == NULL) {
        printf("Position out of range\n");
        return start;
    }

    new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = num;
    new_node->next = ptr->next;
    new_node->prev = ptr;

    if (ptr->next != NULL)
        ptr->next->prev = new_node;

    ptr->next = new_node;
    return start;
}

struct node* delete_beg(struct node* start){
    struct node* temp = start; 
    if(start == NULL){
        return start; 
    }
    start = start->next;
    if(start!=NULL) start->prev = NULL;
    free(temp);   
    return start; 
}

struct node *delete_end(struct node *start) {
    struct node *ptr = start;

    if (start == NULL)
        return NULL;
    if (start->next == NULL) {
        free(start);
        return NULL;
    }

    while (ptr->next != NULL)
        ptr = ptr->next;

    ptr->prev->next = NULL;
    free(ptr);
    return start;
}

struct node *delete_at_pos(struct node *start) {
    struct node *ptr = start;
    int pos, i = 0;
    if (start == NULL) {
        printf("List is empty\n");
        return NULL;
    }
    printf("\nEnter position to delete: ");
    scanf("%d", &pos);
    if (pos == 0)
        return delete_beg(start);

    while (ptr != NULL && i < pos) {
        ptr = ptr->next;
        i++;
    }

    if (ptr == NULL) {
        printf("Position out of range\n");
        return start;
    }

    if (ptr->next != NULL)
        ptr->next->prev = ptr->prev;

    if (ptr->prev != NULL)
        ptr->prev->next = ptr->next;

    free(ptr);
    return start;
}
