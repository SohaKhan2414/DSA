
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

    void bfs()
    {
        int* Q = new int[V];
        int front = 0;
        int rear = -1;

        bool* vis = new bool[V];

        for(int i = 0; i < V; i++)
        {
            vis[i] = false;
        }

        Q[++rear] = 0;
        vis[0] = true;

        while(front <= rear)
        {
            int u = Q[front++];

            cout << u << " ";

            Node* temp = l[u];

            while(temp != NULL)
            {
                int v = temp->data;

                if(!vis[v])
                {
                    vis[v] = true;
                    Q[++rear] = v;
                }

                temp = temp->next;
            }
        }

        cout << endl;

        delete[] Q;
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

    cout << "BFS Traversal: ";

    g.bfs();

    return 0;
}
