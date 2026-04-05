#include <stdio.h>
#define V 4

int graph[V][V] = {
    {0,1,0,0},
    {0,0,1,0},
    {0,0,0,1},
    {1,0,0,0}
};

int visited[V]={0};
int recStack[V]={0};

int dfs(int v){
    visited[v]=1;
    recStack[v]=1;

    for(int i=0;i<V;i++){
        if(graph[v][i]){
            if(!visited[i] && dfs(i))
                return 1;
            else if(recStack[i])
                return 1;
        }
    }
    recStack[v]=0;
    return 0;
}

int main(){
    if(dfs(0))
        printf("Cycle Detected\n");oinclude <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* newNode(int data){
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->left = node->right = NULL;
    return node;
}

int countNodes(struct Node* root){
    if(root == NULL)
        return 0;

    return 1 + countNodes(root->left) + countNodes(root->right);
}

int main(){
    struct Node* root = newNode(1);
    root->left = newNode(2);
    root->right = newNode(3);
    root->left->left = newNode(4);
    root->left->right = newNode(5);

    printf("Total Nodes = %d\n", countNodes(root));

    return 0;
}

    else
        printf("No Cycle\n");
    return 0;
}
