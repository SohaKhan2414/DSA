
#include <iostream>
using namespace std;

void addEdge(int** adj, int u, int v)
{
    adj[u][v] = 1;
}

void topologicalSort(int** adj, int* indegree, int V)
{
    // 1. Count incoming edges of every vertex

    for (int u = 0; u < V; u++)
    {
        for (int v = 0; v < V; v++)
        {
            if (adj[u][v] == 1)
                indegree[v]++;
        }
    }

    // 2. Dynamically create queue

    int* q = new int[V];

    int front = 0;
    int rear = 0;

    // 3. Add vertices with indegree 0

    for (int u = 0; u < V; u++)
    {
        if (indegree[u] == 0)
            q[rear++] = u;
    }

    // 4. Process vertices using BFS

    int count = 0;

    while (front < rear)
    {
        int u = q[front++];

        cout << u << " ";
        count++;

        for (int v = 0; v < V; v++)
        {
            if (adj[u][v] == 1)
            {
                indegree[v]--;

                if (indegree[v] == 0)
                    q[rear++] = v;
            }
        }
    }

    cout << endl;

    // 5. Check for cycle

    if (count != V)
        cout << "Graph has a cycle, no topological order!" << endl;

    delete[] q;
}

int main()
{
    int V;

    cout << "Enter number of vertices: ";
    cin >> V;

    // Dynamically allocate adjacency matrix

    int** adj = new int*[V];

    for (int i = 0; i < V; i++)
    {
        adj[i] = new int[V];

        for (int j = 0; j < V; j++)
        {
            adj[i][j] = 0;
        }
    }

    // Dynamically allocate indegree array

    int* indegree = new int[V];

    for (int i = 0; i < V; i++)
        indegree[i] = 0;

    int E;

    cout << "Enter number of edges: ";
    cin >> E;

    cout << "Enter edges (u v): " << endl;

    for (int i = 0; i < E; i++)
    {
        int u, v;
        cin >> u >> v;

        if (u >= 0 && u < V && v >= 0 && v < V)
            addEdge(adj, u, v);
        else
            cout << "Invalid edge!" << endl;
    }

    cout << "Topological Order: ";

    topologicalSort(adj, indegree, V);

    // Free memory

    for (int i = 0; i < V; i++)
    {
        delete[] adj[i];
    }

    delete[] adj;
    delete[] indegree;

    return 0;
}
