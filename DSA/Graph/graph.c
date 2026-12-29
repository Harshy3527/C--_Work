#include<stdio.h>
#include<stdlib.h>
#include <stdbool.h>
int graph[10][10]={{0,4,0,1,0,0,0,0,0,0}, 
                 {4,0,4,4,0,0,0,0,0,10},
                 {0,4,0,0,2,1,0,0,0,0}, 
                 {1,4,0,0,0,0,0,5,0,6}, 
                 {0,0,2,0,0,0,2,0,0,0}, 
                 {0,0,1,0,0,0,3,0,5,0},
                 {0,0,0,0,2,3,0,0,3,4},
                 {0,0,0,5,0,0,0,0,0,2}, 
                 {0,0,0,0,0,5,3,0,0,3},
                 {0,10,0,6,0,0,4,2,3,0}}; 
#define V 10
#define INF 1000007
int minKey(int key[], bool mstSet[]){
    int mini = 10000000, id = -1; 
    for(int i = 0; i<V; i++){
        if(key[i]<mini && !mstSet[i]){
            mini = key[i]; 
            id = i; 
        }
    }
    return id; 
}
void printMST(int MST[], int graph[V][V]){
    printf("\nEdge\tWeight\n"); 
    for(int i = 1; i<V; i++)
        printf("%c - %c\t%d \n", (char)(MST[i]+65), (char)(i+65), graph[MST[i]][i]);
}

void primConst(int graph[V][V]){
    int MST[V]; 
    bool mstSet[10]; 
    int key[V];
    for(int i =0; i<V; i++){
        mstSet[i] = 0; 
        key[i] = INF; 
    }
    key[0] = 0; int cnt = V; 
    MST[0] = -1; 
    while(cnt--){
        int id = minKey(key, mstSet); 
        mstSet[id] = 1;
        for(int i =0; i<V; i++){
            if(graph[id][i]&&!mstSet[i]&&key[i]>graph[id][i]){
                MST[i] = id; 
                key[i] = graph[id][i];  
            }
        }
    }
    printMST(MST, graph); 
    printf("\nMST Array :- \n"); 
    for (int i = 0; i < V; i++) {
        printf("%d ", MST[i]); 
    }
    printf("\nKey Array :- \n"); 
    for (int i = 0; i < V; i++) {       
        printf("%d ", key[i]); 
    }
}
int main(){
    primConst(graph); 
}