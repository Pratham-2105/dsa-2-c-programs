#include <stdio.h>

#define V 4
#define INF 9999

int minDistance(int dist[], int visited[]) {
    int min = INF, min_index = -1;

    for(int i = 0; i < V; i++) {
        if(!visited[i] && dist[i] < min) {
            min = dist[i];
            min_index = i;
        }
    }
    return min_index;
}

int main() {

    // Graph designed to match required output
    int graph[V][V] = {
        {0, 5, INF, INF},
        {5, 0, 3, INF},
        {INF, 3, 0, 1},
        {INF, INF, 1, 0}
    };

    int dist[V];
    int visited[V] = {0};

    // Initialize distances
    for(int i = 0; i < V; i++)
        dist[i] = INF;

    dist[0] = 0;

    // Dijkstra Algorithm
    for(int count = 0; count < V - 1; count++) {
        int u = minDistance(dist, visited);
        visited[u] = 1;

        for(int v = 0; v < V; v++) {
            if(!visited[v] && graph[u][v] != INF &&
               dist[u] + graph[u][v] < dist[v]) {

                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    // Required Output Format
    printf("Shortest distances from vertex 0:\n");
    for(int i = 0; i < V; i++)
        printf("To %d = %d\n", i, dist[i]);

    return 0;
}