#include <stdio.h>
#define INF 9999
struct Edge
{
    int source;
    int destination;
    int weight;
};
int main()
{
    struct Edge edge[20];
    int distance[20];
    int V, E;
    int source;
    int i, j;
    printf("Enter number of vertices: ");
    scanf("%d", &V);
    printf("Enter number of edges: ");
    scanf("%d", &E);
    printf("Enter source, destination and weight:\n");
    for(i = 0; i < E; i++)
    {
        scanf("%d %d %d",
              &edge[i].source,
              &edge[i].destination,
              &edge[i].weight);
    }
    printf("Enter source vertex: ");
    scanf("%d", &source);
    for(i = 0; i < V; i++)
    {
        distance[i] = INF;
    }
    distance[source] = 0;
    for(i = 1; i < V; i++)
    {
        for(j = 0; j < E; j++)
        {
            int u = edge[j].source;
            int v = edge[j].destination;
            int w = edge[j].weight;
            if(distance[u] != INF &&
               distance[u] + w < distance[v])
            {
                distance[v] = distance[u] + w;
            }
        }
    }
    printf("Shortest distances:\n");
    for(i = 0; i < V; i++)
    {
        printf("%d -> %d = %d\n",
               source, i, distance[i]);
    }
    return 0;
}