#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *start = NULL;

struct node *create_ll(struct node *);
void display(struct node *);
struct node *insert_beg(struct node *);
struct node *insert_end(struct node *);
struct node *insert_after_i(struct node *);
struct node *delete_beg(struct node *);
struct node *delete_end(struct node *);
struct node *delete_at_pos(struct node *);
int count_nodes(struct node *);
struct node *sort_list(struct node *);
struct node *reverse_list(struct node *);

int main() {
    int option;

    do {
        printf("\n\n***** MAIN MENU *****");
        printf("\n1  : Create list");
        printf("\n2  : Display list");
        printf("\n3  : Insert at beginning");
        printf("\n4  : Insert at end");
        printf("\n5  : Insert after ith node");
        printf("\n6  : Delete from beginning");
        printf("\n7  : Delete from end");
        printf("\n8  : Delete at any position");
        printf("\n9  : Count number of nodes");
        printf("\n10 : Sort the list");
        printf("\n11 : Reverse the list");
        printf("\n-1 : Exit");

        printf("\n\nEnter your option: ");
        scanf("%d", &option);

        switch (option) {
        case 1: start = create_ll(start); break;
        case 2: display(start); break;
        case 3: start = insert_beg(start); break;
        case 4: start = insert_end(start); break;
        case 5: start = insert_after_i(start); break;
        case 6: start = delete_beg(start); break;
        case 7: start = delete_end(start); break;
        case 8: start = delete_at_pos(start); break;
        case 9: printf("\nTotal nodes = %d", count_nodes(start)); break;
        case 10: start = sort_list(start); break;
        case 11: start = reverse_list(start); break;
        case -1: printf("\nExiting...\n"); break;
        default: printf("\nInvalid option\n");
        }
    } while (option != -1);

    return 0;
}


struct node *create_ll(struct node *start) {
    struct node *new_node, *ptr;
    int num;

    printf("\nEnter -1 to stop\nEnter data: ");
    scanf("%d", &num);

    while (num != -1) {
        new_node = (struct node *)malloc(sizeof(struct node));
        new_node->data = num;
        new_node->next = NULL;

        if (start == NULL)
            start = new_node;
        else {
            ptr = start;
            while (ptr->next != NULL)
                ptr = ptr->next;
            ptr->next = new_node;
        }
        printf("Enter data: ");
        scanf("%d", &num);
    }
    return start;
}

void display(struct node *start) {
    struct node *ptr = start;
    if (ptr == NULL) {
        printf("\nList is empty");
        return;
    }
    while (ptr != NULL) {
        printf("%d -> ", ptr->data);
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
    new_node->next = start;
    return new_node;
}

struct node *insert_end(struct node *start) {
    struct node *ptr, *new_node;
    int num;

    printf("\nEnter data: ");
    scanf("%d", &num);

    new_node =(struct node*)malloc(sizeof(struct node));
    new_node->data = num;
    new_node->next = NULL;

    if (start == NULL)
        return new_node;

    ptr = start;
    while (ptr->next != NULL)
        ptr = ptr->next;
    ptr->next = new_node;

    return start;
}

struct node *insert_after_i(struct node *start) {
    struct node *ptr = start, *new_node;
    int pos, num, i = 0;

    printf("\nEnter position (i): ");
    scanf("%d", &pos);
    printf("Enter data: ");
    scanf("%d", &num);

    while (ptr != NULL && i < pos) {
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
    ptr->next = new_node;

    return start; 
}

struct node *delete_beg(struct node *start) {
    if (start == NULL)
        return NULL;

    struct node *temp = start;
    start = start->next;
    free(temp);
    return start;
}

struct node *delete_end(struct node *start) {
    struct node *ptr = start, *preptr = NULL;

    if (start == NULL)
        return NULL;
    if (start->next == NULL) {
        free(start);
        return NULL;
    }

    while (ptr->next != NULL) {
        preptr = ptr;
        ptr = ptr->next;
    }
    preptr->next = NULL;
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

    while (ptr != NULL && i < pos) {
        preptr = ptr;
        ptr = ptr->next;
        i++;
    }

    if (ptr == NULL) {
        printf("Position out of range\n");
        return start;
    }

    preptr->next = ptr->next;
    free(ptr);
    return start;
}

int count_nodes(struct node *start) {
    int count = 0;
    struct node *ptr = start;

    while (ptr != NULL) {
        count++;
        ptr = ptr->next;
    }
    return count;
}

struct node *sort_list(struct node *start) {
    struct node *p1, *p2;
    int temp;

    for (p1 = start; p1 != NULL; p1 = p1->next) {
        for (p2 = p1->next; p2 != NULL; p2 = p2->next) {
            if (p1->data > p2->data) {
                temp = p1->data;
                p1->data = p2->data;
                p2->data = temp;
            }
        }
    }
    return start;
}

struct node *reverse_list(struct node *start) {
    struct node *prev = NULL;
    struct node *curr = start;
    struct node *next = NULL;

    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}
