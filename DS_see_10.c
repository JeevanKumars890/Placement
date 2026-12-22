#include <stdio.h>
#include <stdlib.h>
typedef struct AdjNode { int v; struct AdjNode *next; } AdjNode;

void addEdge(AdjNode *adj[], int from, int to) {
    AdjNode **p = &adj[from];
    while (*p) p = &(*p)->next;
    *p = calloc(1, sizeof **p);
    (*p)->v = to;
}

int main(void) {
    int V, E, u, w, i, j, m[50][50] = {{0}};
    AdjNode *adj[50] = {NULL}, *p;

    fprintf(stderr, "Enter the number of vertices and edges: ");
    fflush(stderr);
    if (scanf("%d %d", &V, &E) != 2) return 1;
    while (E--) {
        fprintf(stderr, "Enter an edge as two vertex indices: ");
        fflush(stderr);
        scanf("%d %d", &u, &w);
        m[u][w] = m[w][u] = 1;
        addEdge(adj, u, w);
        addEdge(adj, w, u);
    }

    for (i = 0; i < V; i++) {
        for (j = 0; j < V; j++)
            printf("%d%c", m[i][j], j == V - 1 ? '\n' : ' ');
    }
    for (i = 0; i < V; i++) {
        printf("%d", i);
        for (p = adj[i]; p; p = p->next) printf(" -> %d", p->v);
        puts("");
    }
    return 0;
}