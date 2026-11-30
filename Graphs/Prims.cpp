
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

void primMST(int V)
{
    int key[MAX];
    int parent[MAX];
    bool visited[MAX];

    // Initialize arrays
    for (int i = 0; i < V; i++)
    {
        key[i] = INF;
        visited[i] = false;
    }

    key[0] = 0;
    parent[0] = -1;

    // Build MST
    for (int count = 0; count < V; count++)
    {
        int min = INF;
        int u = -1;

        // Find vertex with minimum key
        for (int i = 0; i < V; i++)
        {
            if (!visited[i] && key[i] < min)
            {
                min = key[i];
                u = i;
            }
        }

        if (u == -1)
        {
            cout << "Graph is not connected!";
            return;
        }

        visited[u] = true;

        // Update neighboring vertices
        for (int v = 0; v < V; v++)
        {
            if (graph[u][v] != 0 && !visited[v])
            {
                if (graph[u][v] < key[v])
                {
                    key[v] = graph[u][v];
                    parent[v] = u;
                }
            }
        }
    }

    // Display MST
    int total = 0;

    cout << "\nEdge    Weight\n";

    for (int i = 1; i < V; i++)
    {
        cout << parent[i] << " - " << i
             << "       " << key[i] << endl;

        total = total + key[i];
    }

    cout << "Total weight of MST = " << total;

}

int main()
{
    int V, E, u, v, w;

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

        if (u < 0 || u >= V || v < 0 || v >= V ||
            u == v || w <= 0)
        {
            cout << "Invalid edge!";
            return 0;
        }

        addEdge(u, v, w);
    }

    primMST(V);

    return 0;
}
