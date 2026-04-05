#include <stdio.h>
#define V 4

int graph[V][V] = {
    {0,1,1,0},
    {1,0,0,1},
    {1,0,0,0},
    {0,1,0,0}
};

int visited[V]={0};
int queue[10], front=0, rear=0;

void bfs(int start){
    visited[start]=1;
    queue[rear++]=start;

    while(front<rear){
        int v=queue[front++];
        printf("%d ", v);

        for(int i=0;i<V;i++)
            if(graph[v][i] && !visited[i]){
                visited[i]=1;
                queue[rear++]=i;
            }
    }
}

int main(){
    printf("BFS: ");
    bfs(0);
    return 0;
}
