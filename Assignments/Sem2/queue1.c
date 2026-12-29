#include<stdio.h>
#include<stdlib.h>

#define MAX 10
int queue[MAX]; 
int front = -1, rear = -1; 
void pop(int* queue); 
void push(int* queue); 
void peek(int* queue); 
void display(int* queue); 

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

        switch (option) {
        case 1:
            push(queue);
            break;

        case 2:
            pop(queue);
            break;

        case 3:
            peek(queue);
            break;

        case 4:
            display(queue);
            break;
        }

    } while (option != 5);

    return 0;
}

void push(int* queue){
    printf("\nEnter element to push : "); 
    int num; scanf("%d", &num); 
    if(front ==-1&&rear ==-1){
        front = rear = 0; 
        queue[rear]= num; 
    }
    else if(rear==MAX-1){
        printf("\nOverflow !!! Can't push !"); 
    }
    else {
        queue[++rear] = num; 
    }
}

void pop(int* queue){
    if(front==-1||front>rear){
        printf("\nUnderflow !!! Can't pop !!"); 
    }
    else {
        int val = queue[front]; 
        front++; 
        if(front>rear){
            front = rear = -1; 
        }
        printf("Value popped = %d", val); 
    }
}

void peek(int* queue){
    if(front==-1||front>rear){
        printf("\nQueue is empty !!!"); 
    }
    else {
        printf("Valued Peeked = %d", queue[front]); 
    }
}

void display(int* queue){
    if(front==-1||front>rear){
        printf("\nNo elements in queue !! "); 
        return; 
    }
    printf("\nElements in Queue are : -\n"); 
    for(int i = front; i<=rear; i++){
        printf("%d\t", queue[i]);
    }
}