
#include <stdio.h>
#define MAX 20

int a[MAX][MAX], visited[MAX], n, count = 0;

void dfs(int v)
{
    int i;

    visited[v] = 1;
    count++;

    for(i = 0; i < n; i++)
    {
        if(a[v][i] == 1 && visited[i] == 0)
            dfs(i);
    }
}

int main()
{
    int i, j;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    dfs(0);

    if(count == n)
        printf("Graph is Connected");
    else
        printf("Graph is Not Connected");

    return 0;
}

