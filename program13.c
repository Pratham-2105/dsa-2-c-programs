#include <stdio.h>
#define V 4

int main(){
    int graph[V][V] = {0};

    graph[0][1] = graph[1][0] = 1;
    graph[0][2] = graph[2][0] = 1;
    graph[1][3] = graph[3][1] = 1;

    printf("Adjacency Matrix:\n");
    for(int i=0;i<V;i++){
        for(int j=0;j<V;j++)
            printf("%d ", graph[i][j]);
        printf("\n");
    }

    return 0;
}
