
#include <iostream>
using namespace std;

const int MAX = 100;

class Graph
{
    int adj[MAX][MAX];
    int vertices;

public:

    Graph()
    {
        vertices = 0;

        for (int i = 0; i < MAX; i++)
            for (int j = 0; j < MAX; j++)
                adj[i][j] = 0;
    }

    // 1. Add Vertex
    void addVertex()
    {
        vertices++;
    }

    // 2. Search Vertex
    bool searchVertex(int v)
    {
        return v >= 0 && v < vertices;
    }

    // 3. Add Edge
    void addEdge(int u, int v)
    {
        if (!searchVertex(u) || !searchVertex(v))
            return;

        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    // 4. Update Edge
    void updateEdge(int u, int v, int x, int y)
    {
        deleteEdge(u, v);
        addEdge(x, y);
    }

    // 5. Delete Edge
    void deleteEdge(int u, int v)
    {
        adj[u][v] = 0;
        adj[v][u] = 0;
    }

    // 6. Check Neighbors
    bool areNeighbors(int u, int v)
    {
        return adj[u][v] == 1;
    }

    // 7. Print Neighbors
    void printNeighbors(int v)
    {
        for (int i = 0; i < vertices; i++)
        {
            if (adj[v][i] == 1)
                cout << i << " ";
        }

        cout << endl;
    }

    // 8. Update Vertex
    void updateVertex(int oldV, int newV)
    {
        for (int i = 0; i < vertices; i++)
        {
            int temp = adj[oldV][i];
            adj[oldV][i] = adj[newV][i];
            adj[newV][i] = temp;
        }

        for (int i = 0; i < vertices; i++)
        {
            int temp = adj[i][oldV];
            adj[i][oldV] = adj[i][newV];
            adj[i][newV] = temp;
        }
    }

    // 9. Delete Vertex
    void deleteVertex(int v)
    {
        for (int i = v; i < vertices - 1; i++)
            for (int j = 0; j < vertices; j++)
                adj[i][j] = adj[i + 1][j];

        for (int j = v; j < vertices - 1; j++)
            for (int i = 0; i < vertices - 1; i++)
                adj[i][j] = adj[i][j + 1];

        vertices--;
    }

    // 10. Print Graph
    void printGraph()
    {
        for (int i = 0; i < vertices; i++)
        {
            for (int j = 0; j < vertices; j++)
                cout << adj[i][j] << " ";

            cout << endl;
        }
    }
};

int main()
{
    Graph g;

    g.addVertex();
    g.addVertex();
    g.addVertex();
    g.addVertex();

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);

    cout << "Graph:\n";
    g.printGraph();

    cout << "\nNeighbors of 0: ";
    g.printNeighbors(0);

    cout << "\nAre 0 and 1 neighbors? ";
    cout << g.areNeighbors(0, 1);

    cout << "\nSearch vertex 2: ";
    cout << g.searchVertex(2);

    return 0;
}
