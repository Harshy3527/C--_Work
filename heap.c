#include <stdio.h>
#include <stdlib.h>
#define MAX 100

struct minHeap {
    int heap[MAX];
    int size;
};

int parent(int i) { return (i-1)/2; }
int left(int i) { return 2*i+1; }
int right(int i) { return 2*i+2; }

void swap(int *a, int *b) { 
    int t = *a; *a = *b; *b = t;
}

void heapify(struct minHeap *h, int i) {
    int l=left(i), r=right(i), m=i;
    if(l<h->size && h->heap[l]<h->heap[m]) m=l;
    if(r<h->size && h->heap[r]<h->heap[m]) m=r;
    if(m!=i) {
        swap(&h->heap[i],&h->heap[m]);
        heapify(h,m);
    }
}

void display(struct minHeap *h) {
    if(h->size==0) { printf("Empty Heap\n"); return; }
    for(int i=0;i<h->size;i++) printf("%d ",h->heap[i]);
    printf("\n");
}

void insert(struct minHeap *h,int x) {
    int i=h->size++;
    h->heap[i]=x;
    while(i && h->heap[parent(i)]>h->heap[i]) {
        swap(&h->heap[i],&h->heap[parent(i)]);
        i=parent(i);
    }
}

void build(struct minHeap *h) {
    printf("Enter number of elements: ");
    scanf("%d",&h->size);

    for(int i=0;i<h->size;i++)
        scanf("%d",&h->heap[i]);

    for(int i=h->size/2-1;i>=0;i--)
        heapify(h,i);
}

int extractMin(struct minHeap *h) {
    int x=h->heap[0];
    h->heap[0]=h->heap[--h->size];
    if(h->size) heapify(h,0);
    return x;
}

int extractMax(struct minHeap *h) {
    int p=h->size/2;
    int m=p;

    for(int i=p+1;i<h->size;i++)
        if(h->heap[i]>h->heap[m]) m=i;

    int x=h->heap[m];
    h->heap[m]=h->heap[--h->size];

    if(m<h->size) {
        if(m && h->heap[m]<h->heap[parent(m)]) {
            while(m && h->heap[m]<h->heap[parent(m)]) {
                swap(&h->heap[m],&h->heap[parent(m)]);
                m=parent(m);
            }
        } else heapify(h,m);
    }
    return x;
}

void increaseKey(struct minHeap *h,int i,int x) {
    h->heap[i]=x;
    heapify(h,i);
}

void decreaseKey(struct minHeap *h,int i,int x) {
    h->heap[i]=x;
    while(i && h->heap[parent(i)]>h->heap[i]) {
        swap(&h->heap[i],&h->heap[parent(i)]);
        i=parent(i);
    }
}

void heapSort(struct minHeap *h) {
    int n=h->size;

    for(int i=n-1;i>0;i--) {
        swap(&h->heap[0],&h->heap[i]);
        h->size--;
        heapify(h,0);
    }

    printf("Sorted: ");
    for(int i=0;i<n;i++) printf("%d ",h->heap[i]);
    printf("\n");

    h->size=n;
}

int main() {
    struct minHeap h={.size=0};
    int ch,x,i;

    do {
        printf("\n1.Build Min Heap");
        printf("\n2.Insert");
        printf("\n3.Delete Minimum");
        printf("\n4.Extract Minimum");
        printf("\n5.Extract Maximum");
        printf("\n6.Increase Key");
        printf("\n7.Decrease Key");
        printf("\n8.Heap Sort");
        printf("\n9.Display");
        printf("\n0.Exit");
        printf("\nChoice: ");
        scanf("%d",&ch);

        switch(ch) {
            case 1:
                build(&h);
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d",&x);
                insert(&h,x);
                break;

            case 3:
            case 4:
                if(!h.size) printf("Empty Heap\n");
                else printf("Minimum = %d\n",extractMin(&h));
                break;

            case 5:
                if(!h.size) printf("Empty Heap\n");
                else printf("Maximum = %d\n",extractMax(&h));
                break;

            case 6:
                printf("Index and new value: ");
                scanf("%d%d",&i,&x);
                if(i>=0 && i<h.size) increaseKey(&h,i,x);
                break;

            case 7:
                printf("Index and new value: ");
                scanf("%d%d",&i,&x);
                if(i>=0 && i<h.size) decreaseKey(&h,i,x);
                break;

            case 8:
                heapSort(&h);
                break;

            case 9:
                display(&h);
                break;
        }
    } while(ch!=0);

    return 0;
}