#include <stdio.h>
#define V 4

int graph[V][V] = {
    {0,1,1,0},
    {1,0,0,1},
    {1,0,0,0},
    {0,1,0,0}
};

int visited[V]={0};

void dfs(int v){
    visited[v]=1;
    printf("%d ", v);
    for(int i=0;i<V;i++)
        if(graph[v][i] && !visited[i])
            dfs(i);
}

int main(){
    printf("Reachable from 0: ");
    dfs(0);
    return 0;
}
