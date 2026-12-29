#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev;
    struct node *next;
};

struct node *start = NULL;

struct node *create_DLL(struct node *);
void display(void);
struct node *insert_beg(struct node *);
struct node *insert_end(struct node *);
struct node *insert_at_pos(struct node *);
struct node *delete_beg(struct node *);
struct node *delete_end(struct node *);
struct node *delete_at_pos(struct node *);

int main() {
    int choice;

    do {
        printf("\n\n***** DOUBLY LINKED LIST MENU *****");
        printf("\n0  : Create doubly linked list");
        printf("\n1  : Insert at beginning");
        printf("\n2  : Insert at end");
        printf("\n3  : Insert at any position");
        printf("\n4  : Delete from beginning");
        printf("\n5  : Delete from end");
        printf("\n6  : Delete at any position");
        printf("\n7  : Display list");
        printf("\n-1 : Exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 0:
            start = create_DLL(start);  display();
            break;
        case 1:
            start = insert_beg(start);  display();
            break;
        case 2:
            start = insert_end(start);  display();
            break;
        case 3:
            start = insert_at_pos(start);  display();
            break; 
        case 4:
            start = delete_beg(start);  display();
            break;
        case 5:
            start = delete_end(start);  display();
            break;
        case 6:
            start = delete_at_pos(start);  display();
            break;
        case 7:
            display();
            break;
        case -1:
            printf("\nExiting...\n");
            break;
        default:
            printf("\nInvalid choice\n");
        }
    } while (choice != -1);

    return 0;
}

struct node *create_DLL(struct node *start) {
    struct node *new_node, *ptr;
    int num;
    printf("\nEnter -1 to stop");
    printf("\nEnter data: ");
    scanf("%d", &num);

    while (num != -1) {
        new_node = (struct node*)malloc(sizeof(struct node));
        new_node->data = num;
        new_node->prev = NULL;
        new_node->next = NULL;

        if (start == NULL) {
            start = new_node;
        } else {
            ptr = start;
            while (ptr->next != NULL)
                ptr = ptr->next;

            ptr->next = new_node;
            new_node->prev = ptr;
        }

        printf("Enter data: ");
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

struct node *insert_beg(struct node *start) {
    struct node *new_node;
    int num;

    printf("\nEnter data: ");
    scanf("%d", &num);

    new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = num;
    new_node->prev = NULL;
    new_node->next = start;

    if (start != NULL)
        start->prev = new_node;

    return new_node;
}

struct node *insert_end(struct node *start) {
    struct node *ptr = start, *new_node;
    int num;

    printf("\nEnter data: ");
    scanf("%d", &num);

    new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = num;
    new_node->next = NULL;

    if (start == NULL) {
        new_node->prev = NULL;
        return new_node;
    }

    while (ptr->next != NULL)
        ptr = ptr->next;

    ptr->next = new_node;
    new_node->prev = ptr;

    return start;
}

struct node *insert_at_pos(struct node *start) {
    struct node *ptr = start, *new_node;
    int pos, num, i = 0;

    printf("\nEnter position: ");
    scanf("%d", &pos);
    printf("Enter data: ");
    scanf("%d", &num);

    if (pos == 0)
        return insert_beg(start);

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

struct node *delete_beg(struct node *start) {
    if (start == NULL)
        return NULL;

    struct node *temp = start;
    start = start->next;

    if (start != NULL)
        start->prev = NULL;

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
