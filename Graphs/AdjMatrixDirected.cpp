
#include<iostream>
using namespace std;

const int V = 5;
int adj[V][V] = {0};

void addEdge(int u, int v)
{
    adj[u][v] = 1;
}

void printMatrix()
{
    for(int i = 0; i < V; i++)
    {
        for(int j = 0; j < V; j++)
        {
            cout << adj[i][j] << " ";
        }

        cout << endl;
    }
}

int main()
{
    addEdge(0, 1);
    addEdge(0, 4);
    addEdge(1, 2);
    addEdge(1, 3);
    addEdge(2, 3);
    addEdge(3, 4);

    cout << "Directed Adjacency Matrix:" << endl;

    printMatrix();

    return 0;
}
