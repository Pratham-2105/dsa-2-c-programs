#include <stdio.h>
#define V 4
#define INF 9999

int minKey(int key[], int mstSet[]) {
    int min = INF, min_index;
    for(int i = 0; i < V; i++)
        if(!mstSet[i] && key[i] < min)
            min = key[i], min_index = i;
    return min_index;
}

int main() {
    int graph[V][V] = {
        {0,2,INF,6},
        {2,0,3,8},
        {INF,3,0,0},
        {6,8,0,0}
    };

    int parent[V], key[V], mstSet[V] = {0};

    for(int i = 0; i < V; i++)
        key[i] = INF;

    key[0] = 0;
    parent[0] = -1;

    for(int count = 0; count < V-1; count++) {
        int u = minKey(key, mstSet);
        mstSet[u] = 1;

        for(int v = 0; v < V; v++)
            if(graph[u][v] && !mstSet[v] && graph[u][v] < key[v])
                parent[v] = u, key[v] = graph[u][v];
    }

    printf("Edges in MST:\n");
    for(int i = 1; i < V; i++)
        printf("%d - %d\n", parent[i], i);

    return 0;
}
