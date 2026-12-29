#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *start = NULL;

struct node *create_CLL(struct node *);
void display();
struct node *insert_beg(struct node *);
struct node *insert_end(struct node *);
struct node *insert_at_pos(struct node *);
struct node *delete_beg(struct node *);
struct node *delete_end(struct node *);
struct node *delete_at_pos(struct node *);

int main() {
    int choice;

    do {
        printf("\n\n***** CIRCULAR LINKED LIST MENU *****");
        printf("\n0  : Create circular linked list");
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
        case 0: start = create_CLL(start); break;
        case 1: start = insert_beg(start); break;
        case 2: start = insert_end(start); break;
        case 3: start = insert_at_pos(start); break;
        case 4: start = delete_beg(start); break;
        case 5: start = delete_end(start); break;
        case 6: start = delete_at_pos(start); break;
        case 7: display(); break;
        case -1: printf("\nExiting...\n"); break;
        default: printf("\nInvalid choice\n");
        }
    } while (choice != -1);

    return 0;
}

struct node *create_CLL(struct node *start) {
    struct node *new_node, *ptr;
    int num;
    printf("\nEnter -1 to stop");
    printf("\nEnter data: ");
    scanf("%d", &num);

    while (num != -1) {
        new_node = (struct node*)malloc(sizeof(struct node));
        new_node->data = num;
        if (start == NULL) {
            start = new_node;
            new_node->next = start;
        } else {
            ptr = start;
            while (ptr->next != start)
                ptr = ptr->next;
            ptr->next = new_node;
            new_node->next = start;
        }
        printf("Enter data: ");
        scanf("%d", &num);
    }
    return start;
}

void display() {
    struct node *ptr = start;

    if (start == NULL) {
        printf("\nList is empty");
        return;
    }

    printf("\n");
    do {
        printf("%d -> ", ptr->data);
        ptr = ptr->next;
    } while (ptr != start);

    printf("(back to start)\n");
}

struct node *insert_beg(struct node *start) {
    struct node *new_node, *ptr;
    int num;
    printf("\nEnter data: ");
    scanf("%d", &num);
    new_node =(struct node*)malloc(sizeof(struct node));
    new_node->data = num;

    if (start == NULL) {
        new_node->next = new_node;
        return new_node;
    }
    ptr = start;
    while (ptr->next != start)
        ptr = ptr->next;
    new_node->next = start;
    ptr->next = new_node;

    return new_node;
}

struct node *insert_end(struct node *start) {
    struct node *new_node, *ptr;
    int num;

    printf("\nEnter data: ");
    scanf("%d", &num);

    new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = num;

    if (start == NULL) {
        new_node->next = new_node;
        return new_node;
    }

    ptr = start;
    while (ptr->next != start)
        ptr = ptr->next;

    ptr->next = new_node;
    new_node->next = start;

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

    do {
        ptr = ptr->next;
        i++;
    } while (ptr != start && i < pos - 1);

    if (ptr == start && i < pos - 1) {
        printf("Position out of range\n");
        return start;
    }

    new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = num;
    new_node->next = ptr->next;
    ptr->next = new_node;

    return start;
}

struct node *delete_beg(struct node *start) {
    struct node *ptr;

    if (start == NULL)
        return NULL;

    if (start->next == start) {
        free(start);
        return NULL;
    }

    ptr = start;
    while (ptr->next != start)
        ptr = ptr->next;

    ptr->next = start->next;
    free(start);

    return ptr->next;
}

struct node *delete_end(struct node *start) {
    struct node *ptr = start, *preptr = NULL;

    if (start == NULL)
        return NULL;

    if (start->next == start) {
        free(start);
        return NULL;
    }

    while (ptr->next != start) {
        preptr = ptr;
        ptr = ptr->next;
    }

    preptr->next = start;
    free(ptr);

    return start;
}

struct node *delete_at_pos(struct node *start) {
    struct node *ptr = start, *preptr = NULL;
    int pos, i = 0;

    if (start == NULL) {
        printf("List is empty\n");
        return NULL;
    }

    printf("\nEnter position to delete: ");
    scanf("%d", &pos);

    if (pos == 0)
        return delete_beg(start);

    do {
        preptr = ptr;
        ptr = ptr->next;
        i++;
    } while (ptr != start && i < pos);

    if (ptr == start) {
        printf("Position out of range\n");
        return start;
    }
    preptr->next = ptr->next;
    free(ptr);
    return start;
}
