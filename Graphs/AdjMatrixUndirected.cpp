//Undirected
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
        matrix[v][u] = 1;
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
    Graph g(5);

    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 3);
    g.addEdge(2, 4);

    cout << "Adjacency Matrix:" << endl;

    g.printMatrix();

    return 0;
}
