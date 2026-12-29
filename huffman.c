#include <stdio.h>
#include <stdlib.h>

struct Node {
    char c;
    int f;
    struct Node *l,*r;
};

struct Node* node(char c,int f) {
    struct Node *n=malloc(sizeof(*n));
    n->c=c; n->f=f; n->l=n->r=NULL;
    return n;
}

void sort(struct Node *a[],int n) {
    for(int i=0;i<n-1;i++)
        for(int j=i+1;j<n;j++)
            if(a[i]->f>a[j]->f) {
                struct Node *t=a[i]; a[i]=a[j]; a[j]=t;
            }
}

void codes(struct Node *r,int code[],int n) {
    if(r->l) {
        code[n]=0; codes(r->l,code,n+1); 
    }
    if(r->r) {
        code[n]=1; codes(r->r,code,n+1); 
    }
    if(!r->l&&!r->r) {
        printf("%c : ",r->c);
        for(int i=0;i<n;i++) printf("%d",code[i]);
        printf("\n");
    }
}

int main() {
    char s[100];
    int f[256]={0},n=0,code[100];

    printf("Enter string: ");
    scanf("%s",s);

    for(int i=0;s[i];i++) f[(unsigned char)s[i]]++;

    struct Node *a[256];

    for(int i=0;i<256;i++)
        if(f[i]) a[n++]=node(i,f[i]);

    while(n>1) {
        sort(a,n);
        struct Node *x=node('$',a[0]->f+a[1]->f);
        x->l=a[0]; x->r=a[1];
        a[0]=x;
        for(int i=1;i<n-1;i++) a[i]=a[i+1];
        n--;
    }

    printf("\nHuffman Codes:\n");
    codes(a[0],code,0);
}