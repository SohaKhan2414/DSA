
#include<iostream>
using namespace std;

class Graph
{
    int V;
    int** matrix;

public:

    Graph(int V)
    {
        this->V = V;

        matrix = new int*[V];

        for(int i = 0; i < V; i++)
        {
            matrix[i] = new int[V];

            for(int j = 0; j < V; j++)
            {
                matrix[i][j] = 0;
            }
        }
    }

    void addEdge(int u, int v)
    {
        matrix[u][v] = 1;
    }

    void printMatrix()
    {
        for(int i = 0; i < V; i++)
        {
            for(int j = 0; j < V; j++)
            {
                cout << matrix[i][j] << " ";
            }

            cout << endl;
        }
    }

    ~Graph()
    {
        for(int i = 0; i < V; i++)
        {
            delete[] matrix[i];
        }

        delete[] matrix;
    }
};

int main()
{
    int V, E;

    cout << "Enter number of vertices: ";
    cin >> V;

    Graph g(V);

    cout << "Enter number of edges: ";
    cin >> E;

    cout << "Enter edges (u v): " << endl;

    for(int i = 0; i < E; i++)
    {
        int u, v;
        cin >> u >> v;

        g.addEdge(u, v);
    }

    cout << "\nAdjacency Matrix:\n";
    g.printMatrix();

    return 0;
}
