#include <iostream>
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

    Graph(int v)
    {
        V = v;

        l = new Node*[V];

        for(int i = 0; i < V; i++)
            l[i] = NULL;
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

    void bfs(int start)
    {
        int* Q = new int[V];
        int front = 0;
        int rear = -1;

        bool* vis = new bool[V];

        for(int i = 0; i < V; i++)
            vis[i] = false;

        Q[++rear] = start;
        vis[start] = true;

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

        delete[] Q;
        delete[] vis;
    }
};

int main()
{
    Graph g(6);

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 5);

    cout << "BFS: ";
    g.bfs(0);

    return 0;
}
