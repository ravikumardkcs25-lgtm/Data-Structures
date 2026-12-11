
#include<stdio.h>

void dfs(int v);

int a[11][11], vis[11], i, j, n, count=0;

int main()
{
    printf("Enter the number of vertices:\n");
    scanf("%d",&n);

    printf("Enter the adjacent matrix:\n");

    for(i=1; i<=n; i++)
    {
        for(j=1; j<=n; j++)
        {
            scanf("%d",&a[i][j]);
        }
        vis[i] = 0;
    }

    printf("DFS traversal:\n");

    dfs(1);

    for(i=1; i<=n; i++)
    {
        if(vis[i] == 1)
        {
            count++;
        }
    }

    if(count == n)
    {
        printf("\nGraph is connected\n");
    }
    else
    {
        printf("\nGraph is not connected\n");
    }

    return 0;
}

void dfs(int v)
{
    vis[v] = 1;

    printf("%d ",v);

    for(i=1; i<=n; i++)
    {
        if(a[v][i] == 1 && vis[i] == 0)
        {
            dfs(i);
        }
    }
}
