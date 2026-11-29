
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

    void dfsHelper(int u, bool* vis)
    {
        cout << u << " ";
        vis[u] = true;

        Node* temp = l[u];

        while(temp != NULL)
        {
            int v = temp->data;

            if(!vis[v])
            {
                dfsHelper(v, vis);
            }

            temp = temp->next;
        }
    }

    void dfs(int start)
    {
        bool* vis = new bool[V];

        for(int i = 0; i < V; i++)
        {
            vis[i] = false;
        }

        dfsHelper(start, vis);

        cout << endl;

        delete[] vis;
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
    Graph g(5);

    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 3);
    g.addEdge(2, 4);

    cout << "DFS Traversal: ";

    g.dfs(0);

    return 0;
}
