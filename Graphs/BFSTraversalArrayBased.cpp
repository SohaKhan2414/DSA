
#include <iostream>
using namespace std;

int adj[100][100];
bool visited[100];

int q[100];
int front = 0, rear = 0;

void enqueue(int x)
{
    q[rear++] = x;
}

int dequeue()
{
    return q[front++];
}

bool isEmpty()
{
    return front == rear;
}

void addEdge(int u, int v)
{
    adj[u][v] = 1;
    adj[v][u] = 1;
}

void BFS(int start, int V)
{
    visited[start] = true;
    enqueue(start);

    while (!isEmpty())
    {
        int u = dequeue();

        cout << u << " ";

        for (int v = 0; v < V; v++)
        {
            if (adj[u][v] == 1 && !visited[v])
            {
                visited[v] = true;
                enqueue(v);
            }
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

    cout << "BFS: ";

    BFS(start, V);

    cout << endl;

    return 0;
}
