#include <stdio.h>
#define V 4

int graph[V][V] = {
    {0,1,1,0},
    {1,0,0,1},
    {1,0,0,0},
    {0,1,0,0}
};

int visited[V]={0};

int dfs(int v, int target){
    if(v==target)
        return 1;

    visited[v]=1;

    for(int i=0;i<V;i++)
        if(graph[v][i] && !visited[i])
            if(dfs(i,target))
                return 1;

    return 0;
}

int main(){
    if(dfs(0,3))
        printf("Path Exists\n");
    else
        printf("No Path\n");
    return 0;
}
