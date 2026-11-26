#include <stdio.h>
#include <stdlib.h>

int n, adj[10][10], vis[10], st, top = -1, stk[10];

void push(int item) {
    if (top == 9) {
        printf("\nStack is full");
    } else {
        stk[++top] = item;
    }
}

int pop() {
    if (top == -1) {
        return -1;
    } else {
        return stk[top--];
    }
}

void dfs(int s, int n) {
    int curr, i;

    push(s);
    vis[s] = 1;

    while (top != -1) {
        curr = pop();
        printf("%d ", curr);

        for (i = 1; i <= n; i++) {
            if (adj[curr][i] == 1 && vis[i] == 0) {
                push(i);
                vis[i] = 1;
            }
        }
    }
}

int main() {
    int i, j;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    if (n < 1 || n > 9) {
        printf("Invalid number of vertices.\n");
        return 1;
    }

    printf("Enter the adjacency matrix:\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    printf("Enter starting vertex: ");
    scanf("%d", &st);

    if (st < 1 || st > n) {
        printf("Invalid starting vertex.\n");
        return 1;
    }

    printf("DFS ORDER:\n");
    dfs(st, n);
    printf("\n");

    return 0;
}
