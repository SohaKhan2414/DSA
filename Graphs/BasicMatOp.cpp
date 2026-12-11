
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
        {
            for (int j = 0; j < MAX; j++)
            {
                adj[i][j] = 0;
            }
        }
    }

    // 1. ADD VERTEX
    void addVertex()
    {
        if (vertices == MAX)
            return;

        for (int i = 0; i <= vertices; i++)
        {
            adj[vertices][i] = 0;
            adj[i][vertices] = 0;
        }

        cout << "Vertex added: " << vertices << endl;

        vertices++;
    }

    // 2. SEARCH VERTEX
    bool searchVertex(int v)
    {
        return (v >= 0 && v < vertices);
    }

    // 3. ADD EDGE
    void addEdge(int u, int v)
    {
        if (!searchVertex(u) || !searchVertex(v))
        {
            cout << "Invalid vertex\n";
            return;
        }

        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    // 4. UPDATE EDGE
    void updateEdge(int u, int v, int x, int y)
    {
        if (!searchVertex(u) || !searchVertex(v) ||
            !searchVertex(x) || !searchVertex(y))
        {
            cout << "Invalid vertex\n";
            return;
        }

        if (adj[u][v] == 0 || x == y || adj[x][y] == 1)
        {
            cout << "Invalid update\n";
            return;
        }

        deleteEdge(u, v);
        addEdge(x, y);
    }

    // 5. DELETE EDGE
    void deleteEdge(int u, int v)
    {
        if (!searchVertex(u) || !searchVertex(v))
            return;

        adj[u][v] = 0;
        adj[v][u] = 0;
    }

    // 6. CHECK NEIGHBORS
    bool areNeighbors(int u, int v)
    {
        if (!searchVertex(u) || !searchVertex(v))
            return false;

        return adj[u][v] == 1;
    }

    // 7. PRINT ALL NEIGHBORS
    void printNeighbors(int v)
    {
        if (!searchVertex(v))
        {
            cout << "Invalid vertex\n";
            return;
        }

        cout << "Neighbors of " << v << ": ";

        for (int i = 0; i < vertices; i++)
        {
            if (adj[v][i] == 1)
                cout << i << " ";
        }

        cout << endl;
    }

    // 8. UPDATE VERTEX
    void updateVertex(int oldV, int newV)
    {
        if (!searchVertex(oldV) ||
            !searchVertex(newV) || oldV == newV)
        {
            cout << "Invalid vertex\n";
            return;
        }

        // Swap rows
        for (int i = 0; i < vertices; i++)
        {
            int temp = adj[oldV][i];
            adj[oldV][i] = adj[newV][i];
            adj[newV][i] = temp;
        }

        // Swap columns
        for (int i = 0; i < vertices; i++)
        {
            int temp = adj[i][oldV];
            adj[i][oldV] = adj[i][newV];
            adj[i][newV] = temp;
        }
    }

    // 9. DELETE VERTEX
    void deleteVertex(int v)
    {
        if (!searchVertex(v))
        {
            cout << "Invalid vertex\n";
            return;
        }

        // Shift rows upward
        for (int i = v; i < vertices - 1; i++)
        {
            for (int j = 0; j < vertices; j++)
            {
                adj[i][j] = adj[i + 1][j];
            }
        }

        // Shift columns left
        for (int j = v; j < vertices - 1; j++)
        {
            for (int i = 0; i < vertices - 1; i++)
            {
                adj[i][j] = adj[i][j + 1];
            }
        }

        vertices--;

        // Clear unused row and column
        for (int i = 0; i < MAX; i++)
        {
            adj[vertices][i] = 0;
            adj[i][vertices] = 0;
        }
    }

    // 10. PRINT GRAPH
    void printGraph()
    {
        cout << "\nAdjacency Matrix:\n";

        for (int i = 0; i < vertices; i++)
        {
            for (int j = 0; j < vertices; j++)
            {
                cout << adj[i][j] << " ";
            }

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

    g.printGraph();

    cout << "\nSearch vertex 2: "
         << g.searchVertex(2);

    cout << "\nAre 0 and 1 neighbors? "
         << g.areNeighbors(0, 1);

    g.printNeighbors(0);

    g.deleteEdge(0, 1);

    cout << "\nAfter deleting edge:\n";
    g.printGraph();

    return 0;
}
