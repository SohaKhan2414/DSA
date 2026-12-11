
#include <iostream>
using namespace std;

const int MAX = 100;

class Node
{
public:
    int data;
    Node* next;

    Node(int v)
    {
        data = v;
        next = NULL;
    }
};

class Graph
{
    Node* head[MAX];
    int vertices;

public:

    Graph()
    {
        vertices = 0;

        for (int i = 0; i < MAX; i++)
            head[i] = NULL;
    }

    // 1. Add Vertex
    void addVertex()
    {
        head[vertices] = NULL;
        vertices++;
    }

    // 2. Search Vertex
    bool searchVertex(int v)
    {
        return v >= 0 && v < vertices;
    }

    // 3. Add Edge
    void addEdge(int u, int v)
    {
        Node* n1 = new Node(v);
        n1->next = head[u];
        head[u] = n1;

        Node* n2 = new Node(u);
        n2->next = head[v];
        head[v] = n2;
    }

    // 4. Delete Edge
    void deleteEdge(int u, int v)
    {
        Node* temp = head[u];
        Node* prev = NULL;

        while (temp != NULL)
        {
            if (temp->data == v)
            {
                if (prev == NULL)
                    head[u] = temp->next;
                else
                    prev->next = temp->next;

                delete temp;
                break;
            }

            prev = temp;
            temp = temp->next;
        }

        temp = head[v];
        prev = NULL;

        while (temp != NULL)
        {
            if (temp->data == u)
            {
                if (prev == NULL)
                    head[v] = temp->next;
                else
                    prev->next = temp->next;

                delete temp;
                break;
            }

            prev = temp;
            temp = temp->next;
        }
    }

    // 5. Update Edge
    void updateEdge(int u, int v, int x, int y)
    {
        deleteEdge(u, v);
        addEdge(x, y);
    }

    // 6. Check Neighbors
    bool areNeighbors(int u, int v)
    {
        Node* temp = head[u];

        while (temp != NULL)
        {
            if (temp->data == v)
                return true;

            temp = temp->next;
        }

        return false;
    }

    // 7. Print Neighbors
    void printNeighbors(int v)
    {
        Node* temp = head[v];

        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    // 8. Update Vertex
    void updateVertex(int oldV, int newV)
    {
        for (int i = 0; i < vertices; i++)
        {
            Node* temp = head[i];

            while (temp != NULL)
            {
                if (temp->data == oldV)
                    temp->data = newV;

                temp = temp->next;
            }
        }

        Node* temp = head[oldV];
        head[oldV] = head[newV];
        head[newV] = temp;
    }

    // 9. Delete Vertex
    void deleteVertex(int v)
    {
        for (int i = 0; i < vertices; i++)
        {
            if (i != v)
                deleteEdge(i, v);
        }

        Node* temp = head[v];

        while (temp != NULL)
        {
            Node* del = temp;
            temp = temp->next;
            delete del;
        }

        head[v] = NULL;
    }

    // 10. Print Graph
    void printGraph()
    {
        for (int i = 0; i < vertices; i++)
        {
            cout << i << " -> ";

            Node* temp = head[i];

            while (temp != NULL)
            {
                cout << temp->data << " ";
                temp = temp->next;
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

    cout << "Graph:\n";
    g.printGraph();

    cout << "\nNeighbors of 0: ";
    g.printNeighbors(0);

    cout << "\nAre 0 and 1 neighbors? ";
    cout << g.areNeighbors(0, 1);

    cout << "\nSearch vertex 2: ";
    cout << g.searchVertex(2);

    return 0;
}
