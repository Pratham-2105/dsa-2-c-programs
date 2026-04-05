#include <stdio.h>

#define V 4

int main() {
    int graph[V][V] = {
        {0,1,1,0},
        {1,0,1,1},
        {1,1,0,0},
        {0,1,0,0}
    };

    printf("Degree of each vertex:\n");
    for(int i = 0; i < V; i++) {
        int degree = 0;
        for(int j = 0; j < V; j++) {
            degree += graph[i][j];
        }
        printf("Vertex %d: %d\n", i, degree);
    }
    return 0;
}
