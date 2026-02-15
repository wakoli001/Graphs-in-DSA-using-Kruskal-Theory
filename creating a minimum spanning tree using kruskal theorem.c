#include <stdio.h>
#include <stdlib.h>
//#define VE 4
//#define ED 5

// Edge structure
int VE =4;
int ED = 5;
struct Edge {
    int src, dest, weight;
};

// Graph structure
struct Graph {
    int VE, ED;
    struct Edge* edge;
};

// Disjoint Set structure
struct Subset {
    int parent;
    int rank;
};

// Find with path compression
int find(struct Subset subsets[], int i) {
    if (subsets[i].parent != i)
        subsets[i].parent = find(subsets, subsets[i].parent);

    return subsets[i].parent;
}

// Union by rank
void Union(struct Subset subsets[], int x, int y) {
    int xroot = find(subsets, x);
    int yroot = find(subsets, y);

    if (subsets[xroot].rank < subsets[yroot].rank)
        subsets[xroot].parent = yroot;
    else if (subsets[xroot].rank > subsets[yroot].rank)
        subsets[yroot].parent = xroot;
    else {
        subsets[yroot].parent = xroot;
        subsets[xroot].rank++;
    }
}

// Compare edges for qsort
int compare(const void* a, const void* b) {
    struct Edge* a1 = (struct Edge*)a;
    struct Edge* b1 = (struct Edge*)b;
    return a1->weight > b1->weight;
}

// Kruskal's Algorithm
void KruskalMST(struct Graph* graph) {
    struct Edge result[VE];  // MST result
    int e = 0;  // result index
    int i = 0;  // sorted edges index

    qsort(graph->edge, graph->ED, sizeof(graph->edge[0]), compare);

    struct Subset *subsets = (struct Subset*) malloc(graph->VE * sizeof(struct Subset));

    for (int v = 0; v < graph->VE; ++v) {
        subsets[v].parent = v;
        subsets[v].rank = 0;
    }

    while (e < VE - 1 && i < graph->ED) {
        struct Edge next_edge = graph->edge[i++];

        int x = find(subsets, next_edge.src);
        int y = find(subsets, next_edge.dest);

        if (x != y) {
            result[e++] = next_edge;
            Union(subsets, x, y);
        }
    }

    printf("Edge \tWeight\n");
    for (i = 0; i < e; ++i)
        printf("%d - %d \t%d\n", result[i].src, result[i].dest, result[i].weight);

    free(subsets);
}

int main() {
    struct Graph graph;
    graph.VE = VE;
    graph.ED = ED;

    graph.edge = (struct Edge*) malloc(graph.ED * sizeof(struct Edge));

    graph.edge[0] = (struct Edge){0, 1, 10};
    graph.edge[1] = (struct Edge){0, 2, 6};
    graph.edge[2] = (struct Edge){0, 3, 5};
    graph.edge[3] = (struct Edge){1, 3, 15};
    graph.edge[4] = (struct Edge){2, 3, 4};

    KruskalMST(&graph);

    free(graph.edge);
    return 0;
}
