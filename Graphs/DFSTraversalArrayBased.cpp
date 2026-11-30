
#include <iostream>
using namespace std;

int adj[100][100];
bool visited[100];

void addEdge(int u, int v)
{
    adj[u][v] = 1;
    adj[v][u] = 1;
}

void DFS(int u, int V)
{
    visited[u] = true;

    cout << u << " ";

    for (int v = 0; v < V; v++)
    {
        if (adj[u][v] == 1 && !visited[v])
        {
            DFS(v, V);
        }
    }
}

int main()
{
    int V, E;

    cout << "Enter number of vertices: ";
    cin >> V;

    cout << "Enter number of edges: ";
    cin >> E;

    cout << "Enter edges (u v):\n";

    for (int i = 0; i < E; i++)
    {
        int u, v;
        cin >> u >> v;

        addEdge(u, v);
    }

    int start;

    cout << "Enter starting vertex: ";
    cin >> start;

    cout << "DFS: ";

    DFS(start, V);

    cout << endl;

    return 0;
}
