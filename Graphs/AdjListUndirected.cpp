
#include<iostream>
using namespace std;

class Node
{
public:
    int data;
    Node* next;

    Node(int val)
    {
        data = val;
        next = NULL;
    }
};

class Graph
{
    int V;
    Node** l;

public:

    Graph(int V)
    {
        this->V = V;

        l = new Node*[V];

        for(int i = 0; i < V; i++)
        {
            l[i] = NULL;
        }
    }

    void addEdge(int u, int v)
    {
        Node* newNode = new Node(v);
        newNode->next = l[u];
        l[u] = newNode;

        newNode = new Node(u);
        newNode->next = l[v];
        l[v] = newNode;
    }

    void printAdjList()
    {
        for(int i = 0; i < V; i++)
        {
            cout << i << " : ";

            Node* temp = l[i];

            while(temp != NULL)
            {
                cout << temp->data << " ";
                temp = temp->next;
            }

            cout << endl;
        }
    }

    ~Graph()
    {
        for(int i = 0; i < V; i++)
        {
            Node* temp = l[i];

            while(temp != NULL)
            {
                Node* del = temp;
                temp = temp->next;
                delete del;
            }
        }

        delete[] l;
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

    cout << "Enter edges (u v):\n";

    for(int i = 0; i < E; i++)
    {
        int u, v;
        cin >> u >> v;

        g.addEdge(u, v);
    }

    cout << "\nAdjacency List:\n";
    g.printAdjList();

    return 0;
}
