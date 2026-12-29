#include <stdio.h>
#include <stdlib.h>

#define MAX 100
int top = -1;
int stack[MAX];

void push(int stack[], int val);
int pop(int stack[]);
void peek(int stack[]);
void display(int stack[]);

int main() {
    int option;
    do {
        printf("-------STACK--------\n");
        printf("\n0: Push");
        printf("\n1: Pop");
        printf("\n2: Peek");
        printf("\n3: Display");
        printf("\n-1: Exit");
        printf("\nEnter your choice : ");
        scanf("%d", &option);

        switch (option) {
        case 0:
            printf("\nEnter element to push : ");
            int val;
            scanf("%d", &val);
            push(stack, val);
            break;
        case 1:
            int value = pop(stack);
            if (value != -1)
                printf("\nValue popped = %d", value);
            else
                printf("\nCannot POP in Underflow !!!");
            break;
        case 2: 
            peek(stack);
            break;
        case 3:
            display(stack);
            break;
        case -1:
            printf("\nExiting...");
            break;
        default:
            printf("\nInvalid option chosen");
            break;
        }
        printf("Enter your choice : ");
        scanf("%d", &option);
    } while (option != -1);
    return 0;
}

void push(int stack[], int val) {
    if (top == MAX - 1) {
        printf("\nOverflow !!!");
    } else {
        top++;
        stack[top] = val;
    }
}

int pop(int stack[]) {
    if (top == 0) {
        printf("\nUnderflow !!!");
        return -1;
    }
    int val = stack[top];
    top--;
    return val;
}

void peek(int stack[]) {
    if (top != -1) {
        printf("\nValue at top : %d", stack[top]);
    } else
        printf("\nStack is empty !!!");
}

void display(int stack[]) {
    printf("\nStack :-\n");
    for (int i = top; i >= 0; i--) {
        printf("\n%d\n", stack[i]);
    }
}
