#include <stdio.h>
#include <stdlib.h>

struct node {
    int vertex;
    struct node *next;
};

int v, e;
struct node *adj[20];
int visited[20], top[20];
int t = 0;

void dfs(void);
void dfsvisit(int u);

int main(void) {
    int s, i, en;
    struct node *ne;

    printf("Enter No: of vertices: ");
    scanf("%d", &v);

    for (i = 0; i <= v; i++) {
        adj[i] = NULL;
    }

    printf("Enter No: of edges: ");
    scanf("%d", &e);

    printf("Enter the edges\n");
    printf("Start End\n");
    for (i = 0; i < e; i++) {
        scanf("%d%d", &s, &en);
        ne = (struct node *)malloc(sizeof(struct node));
        if (ne == NULL) {
            printf("Memory allocation failed\n");
            return 1;
        }
        ne->vertex = en;
        ne->next = adj[s];
        adj[s] = ne;
    }

    dfs();

    printf("\nTopological sort order\n");
    for (i = t - 1; i >= 0; i--) {
        printf("%d ", top[i]);
    }
    printf("\n");

    while (getchar() != '\n');
    getchar();

    return 0;
}

void dfs(void) {
    int i;
    for (i = 0; i <= v; i++) {
        visited[i] = 0;
    }

    printf("\nDFS traversal:\n");
    for (i = 1; i <= v; i++) {
        if (visited[i] == 0) {
            dfsvisit(i);
        }
    }
}

void dfsvisit(int u) {
    int w;
    struct node *ptr;

    visited[u] = 1;
    printf("%d ", u);
    ptr = adj[u];

    while (ptr != NULL) {
        w = ptr->vertex;
        if (visited[w] == 0) {
            dfsvisit(w);
        }
        ptr = ptr->next;
    }

    top[t++] = u;
}
