
#include <iostream>
using namespace std;

void addEdge(int** adj, int u, int v)
{
    adj[u][v] = 1;
    adj[v][u] = 1;
}

bool hasCycle(int** adj, bool* visited, int V, int start)
{
    int* queue = new int[V];
    int* parent = new int[V];

    int front = 0;
    int rear = 0;

    visited[start] = true;
    parent[start] = -1;

    queue[rear++] = start;

    while (front < rear)
    {
        int u = queue[front++];

        for (int v = 0; v < V; v++)
        {
            if (adj[u][v] == 1)
            {
                if (!visited[v])
                {
                    visited[v] = true;
                    parent[v] = u;

                    queue[rear++] = v;
                }
                else if (v != parent[u])
                {
                    delete[] queue;
                    delete[] parent;
                    return true;
                }
            }
        }
    }

    delete[] queue;
    delete[] parent;

    return false;
}

int main()
{
    int V;

    cout << "Enter number of vertices: ";
    cin >> V;

    int** adj = new int*[V];
    bool* visited = new bool[V];

    for (int i = 0; i < V; i++)
    {
        adj[i] = new int[V];
        visited[i] = false;

        for (int j = 0; j < V; j++)
        {
            adj[i][j] = 0;
        }
    }

    int E;

    cout << "Enter number of edges: ";
    cin >> E;

    cout << "Enter edges (u v): " << endl;

    for (int i = 0; i < E; i++)
    {
        int u, v;
        cin >> u >> v;

        addEdge(adj, u, v);
    }

    bool cycle = false;

    for (int i = 0; i < V; i++)
    {
        if (!visited[i])
        {
            if (hasCycle(adj, visited, V, i))
            {
                cycle = true;
                break;
            }
        }
    }

    if (cycle)
        cout << "Graph contains a cycle" << endl;
    else
        cout << "Graph does not contain a cycle" << endl;

    // Free dynamically allocated memory

    for (int i = 0; i < V; i++)
    {
        delete[] adj[i];
    }

    delete[] adj;
    delete[] visited;

    return 0;
}
