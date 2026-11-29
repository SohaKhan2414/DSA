
#include<iostream>
using namespace std;

const int V = 5;

class Node
{
public:
    int vertex;
    Node* next;

    Node(int val)
    {
        vertex = val;
        next = NULL;
    }
};

Node* head[V];

void insert(int u, int v)
{
    Node* n = new Node(v);

    n->next = head[u];
    head[u] = n;
}

void addEdge(int u, int v)
{
    insert(u, v);
}

void printList()
{
    for(int i = 0; i < V; i++)
    {
        cout << i << " -> ";

        Node* temp = head[i];

        while(temp != NULL)
        {
            cout << temp->vertex << " ";
            temp = temp->next;
        }

        cout << endl;
    }
}

int main()
{
    for(int i = 0; i < V; i++)
    {
        head[i] = NULL;
    }

    addEdge(0, 1);
    addEdge(0, 4);
    addEdge(1, 2);
    addEdge(1, 3);
    addEdge(2, 3);
    addEdge(3, 4);

    cout << "Directed Adjacency List:" << endl;

    printList();

    return 0;
}
