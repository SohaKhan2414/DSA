
#include <iostream>
using namespace std;

const int MAX = 100;
const int INF = 9999;

int graph[MAX][MAX] = {0};

void addEdge(int u, int v, int w)
{
    graph[u][v] = w;
    graph[v][u] = w;
}

void dijkstra(int V, int src)
{
    int dist[MAX];
    bool visited[MAX];

    for (int i = 0; i < V; i++)
    {
        dist[i] = INF;
        visited[i] = false;
    }

    dist[src] = 0;

    for (int count = 0; count < V; count++)
    {
        int min = INF;
        int u = -1;

        // Find minimum distance vertex
        for (int i = 0; i < V; i++)
        {
            if (!visited[i] && dist[i] < min)
            {
                min = dist[i];
                u = i;
            }
        }

        if (u == -1)
            break;

        visited[u] = true;

        // Update neighboring vertices
        for (int v = 0; v < V; v++)
        {
            if (graph[u][v] != 0 && !visited[v])
            {
                if (dist[u] + graph[u][v] < dist[v])
                {
                    dist[v] = dist[u] + graph[u][v];
                }
            }
        }
    }

    cout << "\nShortest distances from vertex " << src << ":\n";

    for (int i = 0; i < V; i++)
    {
        cout << src << " to " << i << " = ";

        if (dist[i] == INF)
            cout << "Not reachable";
        else
            cout << dist[i];

        cout << endl;
    }
}

int main()
{
    int V, E, u, v, w, src;

    cout << "Enter number of vertices: ";
    cin >> V;

    if (V < 1 || V > MAX)
    {
        cout << "Invalid number of vertices!";
        return 0;
    }

    cout << "Enter number of edges: ";
    cin >> E;

    cout << "Enter edges (u v weight):\n";

    for (int i = 0; i < E; i++)
    {
        cin >> u >> v >> w;

        if (u < 0 || u >= V || v < 0 || v >= V || w <= 0)
        {
            cout << "Invalid edge!";
            return 0;
        }

        addEdge(u, v, w);
    }

    cout << "Enter source vertex: ";
    cin >> src;

    if (src < 0 || src >= V)
    {
        cout << "Invalid source!";
        return 0;
    }

    dijkstra(V, src);

    return 0;
}
