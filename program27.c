#include <stdio.h>
#define V 4
#define E 4
#define INF 9999

struct Edge { int u,v,w; };

int main() {
    struct Edge edges[E] = {
        {0,1,5},
        {1,2,3},
        {2,3,1},
        {0,3,10}
    };

    int dist[V];

    for(int i = 0; i < V; i++)
        dist[i] = INF;

    dist[0] = 0;

    for(int i = 1; i < V; i++)
        for(int j = 0; j < E; j++)
            if(dist[edges[j].u] + edges[j].w < dist[edges[j].v])
                dist[edges[j].v] = dist[edges[j].u] + edges[j].w;

    printf("Shortest distances from 0:\n");
    for(int i = 0; i < V; i++)
        printf("To %d = %d\n", i, dist[i]);

    return 0;
}
