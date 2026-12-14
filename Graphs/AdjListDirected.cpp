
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



















#include<iostream>
using namespace std;

class Node
{
public:
    int data;
    int weight;
    Node* next;

    Node(int val, int w)
    {
        data = val;
        weight = w;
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

    void addEdge(int u, int v, int w)
    {
        Node* newNode = new Node(v, w);
        newNode->next = l[u];
        l[u] = newNode;
    }

    void printAdjList()
    {
        for(int i = 0; i < V; i++)
        {
            cout << i << " : ";

            Node* temp = l[i];

            while(temp != NULL)
            {
                cout << temp->data << "("
                     << temp->weight << ") ";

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
    Graph g(6);

    // API_GW = 0
    // AUTH = 1
    // CACHE = 2
    // WORKER = 3
    // DB = 4
    // LOG = 5

    g.addEdge(0, 1, 3);
    g.addEdge(0, 2, 6);

    g.addEdge(1, 2, 2);
    g.addEdge(1, 4, 9);

    g.addEdge(2, 3, 4);
    g.addEdge(2, 4, 5);

    g.addEdge(3, 4, 1);
    g.addEdge(3, 5, 7);

    g.addEdge(4, 5, 2);

    cout << "Adjacency List:\n";
    g.printAdjList();

    return 0;
}
