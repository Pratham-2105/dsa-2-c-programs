#include <stdio.h>
#include <stdlib.h>

struct Edge {
    int u, v, w;
};

int parent[10];

int find(int i) {
    while(parent[i] != i)
        i = parent[i];
    return i;
}

void unionSet(int i, int j) {
    int a = find(i);
    int b = find(j);
    parent[a] = b;
}

int main() {
    struct Edge edges[] = {
        {0,1,2},
        {1,2,3},
        {0,3,6},
        {1,3,8}
    };

    int V = 4, E = 4;

    for(int i = 0; i < V; i++)
        parent[i] = i;

    printf("Edges in MST:\n");

    for(int i = 0; i < E; i++) {
        if(find(edges[i].u) != find(edges[i].v)) {
            printf("%d - %d\n", edges[i].u, edges[i].v);
            unionSet(edges[i].u, edges[i].v);
        }
    }

    return 0;
}
