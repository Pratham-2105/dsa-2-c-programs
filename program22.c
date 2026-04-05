#include <stdio.h>

#define V 5

int graph[V][V] = {
    {0,1,0,0,0},
    {1,0,0,0,0},
    {0,0,0,1,1},
    {0,0,1,0,1},
    {0,0,1,1,0}
};

int visited[V] = {0};

void dfs(int v) {
    visited[v] = 1;
    for(int i = 0; i < V; i++)
        if(graph[v][i] && !visited[i])
            dfs(i);
}

int main() {
    int count = 0;

    for(int i = 0; i < V; i++) {
        if(!visited[i]) {
            dfs(i);
            count++;
        }
    }

    printf("Connected Components: %d\n", count);
    return 0;
}
