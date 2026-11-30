
#include <iostream>
using namespace std;

const int V = 6;
const int E = 20;

struct Edge
{
    int u, v, w;
};

int parent[V];

int findSet(int x)
{
    while (parent[x] != x)
        x = parent[x];

    return x;
}

void kruskal(Edge edges[], int e)
{
    // Sort edges
    for (int i = 0; i < e - 1; i++)
    {
        for (int j = 0; j < e - 1 - i; j++)
        {
            if (edges[j].w > edges[j + 1].w)
            {
                Edge temp = edges[j];
                edges[j] = edges[j + 1];
                edges[j + 1] = temp;
            }
        }
    }

    // Initialize parent
    for (int i = 0; i < V; i++)
        parent[i] = i;

    int total = 0;
    int count = 0;

    cout << "\nMST Edges:\n";

    for (int i = 0; i < e && count < V - 1; i++)
    {
        int a = findSet(edges[i].u);
        int b = findSet(edges[i].v);

        if (a != b)
        {
            cout << edges[i].u << " - "
                 << edges[i].v << " "
                 << edges[i].w << endl;

            total += edges[i].w;
            parent[a] = b;
            count++;
        }
    }

    if (count == V - 1)
        cout << "Total MST weight = " << total;
    else
        cout << "MST is not possible!";
}

int main()
{
    Edge edges[20];
    int e;

    cout << "Enter number of edges: ";
    cin >> e;

    if (e < 1 || e > E)
    {
        cout << "Invalid number of edges!";
        return 0;
    }

    cout << "Enter edges (source destination weight):\n";

    for (int i = 0; i < e; i++)
    {
        cin >> edges[i].u >> edges[i].v >> edges[i].w;

        if (edges[i].u < 0 || edges[i].u >= V ||
            edges[i].v < 0 || edges[i].v >= V ||
            edges[i].w < 0)
        {
            cout << "Invalid edge!";
            return 0;
        }
    }

    kruskal(edges, e);

    return 0;
}
