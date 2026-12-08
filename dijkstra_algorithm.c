#include <stdio.h>
#define INF 9999
int main()
{
    int graph[10][10];
    int distance[10];
    int visited[10] = {0};
    int n, source;
    int i, j, count;
    int min, u;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }
    printf("Enter source vertex: ");
    scanf("%d", &source);
    for(i = 0; i < n; i++)
    {
        distance[i] = graph[source][i];
    }
    distance[source] = 0;
    visited[source] = 1;
    for(count = 1; count < n; count++)
    {
        min = INF;
        u = -1;
        for(i = 0; i < n; i++)
        {
            if(!visited[i] && distance[i] < min)
            {
                min = distance[i];
                u = i;
            }
        }
        if(u == -1)
            break;
        visited[u] = 1;
        for(i = 0; i < n; i++)
        {
            if(!visited[i] &&
               graph[u][i] != INF &&
               distance[u] + graph[u][i] < distance[i])
            {
                distance[i] = distance[u] + graph[u][i];
            }
        }
    }
    printf("Shortest distances:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d -> %d = %d\n",
               source, i, distance[i]);
    }
    return 0;
}