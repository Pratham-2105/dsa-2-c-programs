#include <stdio.h>
#include <stdlib.h>

struct Node{
    int vertex;
    struct Node* next;
};

struct Node* adj[4];

void addEdge(int u, int v){
    struct Node* node = malloc(sizeof(struct Node));
    node->vertex = v;
    node->next = adj[u];
    adj[u] = node;
}

int main(){
    for(int i=0;i<4;i++)
        adj[i] = NULL;

    addEdge(0,1);
    addEdge(0,2);
    addEdge(1,3);

    printf("Adjacency List:\n");
    for(int i=0;i<4;i++){
        printf("%d: ", i);
        struct Node* temp = adj[i];
        while(temp){
            printf("%d ", temp->vertex);
            temp = temp->next;
        }
        printf("\n");
    }
    return 0;
}
