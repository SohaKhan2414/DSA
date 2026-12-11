
#include <iostream>
using namespace std;

const int MAX = 100;

class Node
{
public:
    int vertex;
    Node* next;

    Node(int v)
    {
        vertex = v;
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

    // 1. ADD VERTEX
    void addVertex()
    {
        if (vertices == MAX)
        {
            cout << "Graph is full\n";
            return;
        }

        head[vertices] = NULL;

        cout << "Vertex added: " << vertices << endl;

        vertices++;
    }

    // 2. SEARCH VERTEX
    bool searchVertex(int v)
    {
        return (v >= 0 && v < vertices);
    }

    // Helper: Find a node in adjacency list
    Node* findNode(int u, int v)
    {
        Node* temp = head[u];

        while (temp != NULL)
        {
            if (temp->vertex == v)
                return temp;

            temp = temp->next;
        }

        return NULL;
    }

    // 3. ADD EDGE
    void addEdge(int u, int v)
    {
        if (!searchVertex(u) || !searchVertex(v))
        {
            cout << "Invalid vertex\n";
            return;
        }

        if (u == v || findNode(u, v) != NULL)
        {
            cout << "Edge already exists or invalid\n";
            return;
        }

        Node* n1 = new Node(v);
        n1->next = head[u];
        head[u] = n1;

        Node* n2 = new Node(u);
        n2->next = head[v];
        head[v] = n2;
    }

    // 4. CHECK NEIGHBORS
    bool areNeighbors(int u, int v)
    {
        if (!searchVertex(u) || !searchVertex(v))
            return false;

        return findNode(u, v) != NULL;
    }

    // 5. PRINT ALL NEIGHBORS
    void printNeighbors(int v)
    {
        if (!searchVertex(v))
        {
            cout << "Invalid vertex\n";
            return;
        }

        Node* temp = head[v];

        cout << "Neighbors of " << v << ": ";

        while (temp != NULL)
        {
            cout << temp->vertex << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    // 6. UPDATE EDGE
    // Replace old edge (u,v) with (x,y)
    void updateEdge(int u, int v, int x, int y)
    {
        if (!areNeighbors(u, v))
        {
            cout << "Old edge does not exist\n";
            return;
        }

        if (!searchVertex(x) || !searchVertex(y) ||
            x == y || areNeighbors(x, y))
        {
            cout << "Invalid new edge\n";
            return;
        }

        deleteEdge(u, v);
        addEdge(x, y);
    }

    // 7. DELETE EDGE
    void deleteEdge(int u, int v)
    {
        if (!searchVertex(u) || !searchVertex(v))
            return;

        deleteNode(u, v);
        deleteNode(v, u);
    }

    // Helper: Delete node from linked list
    void deleteNode(int u, int v)
    {
        Node* temp = head[u];
        Node* prev = NULL;

        while (temp != NULL)
        {
            if (temp->vertex == v)
            {
                if (prev == NULL)
                    head[u] = temp->next;
                else
                    prev->next = temp->next;

                delete temp;
                return;
            }

            prev = temp;
            temp = temp->next;
        }
    }

    // 8. UPDATE VERTEX
    // Change vertex number oldV to newV
    void updateVertex(int oldV, int newV)
    {
        if (!searchVertex(oldV) ||
            !searchVertex(newV) || oldV == newV)
        {
            cout << "Invalid vertex\n";
            return;
        }

        // Update all references to oldV
        Node* temp = head[oldV];

        while (temp != NULL)
        {
            int neighbor = temp->vertex;

            Node* n = findNode(neighbor, oldV);

            if (n != NULL)
                n->vertex = newV;

            temp = temp->next;
        }

        // Move oldV's adjacency list
        head[newV] = head[oldV];
        head[oldV] = NULL;
    }

    // 9. DELETE VERTEX
    void deleteVertex(int v)
    {
        if (!searchVertex(v))
        {
            cout << "Invalid vertex\n";
            return;
        }

        // Delete all edges connected to v
        Node* temp = head[v];

        while (temp != NULL)
        {
            int neighbor = temp->vertex;

            deleteNode(neighbor, v);

            temp = temp->next;
        }

        // Delete remaining list
        temp = head[v];

        while (temp != NULL)
        {
            Node* del = temp;
            temp = temp->next;
            delete del;
        }

        head[v] = NULL;
    }

    // PRINT GRAPH
    void printGraph()
    {
        for (int i = 0; i < vertices; i++)
        {
            cout << i << " -> ";

            Node* temp = head[i];

            while (temp != NULL)
            {
                cout << temp->vertex << " ";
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

    cout << "\nGraph:\n";
    g.printGraph();

    cout << "\nSearching vertex 2: ";
    cout << g.searchVertex(2);

    cout << "\nAre 0 and 1 neighbors? ";
    cout << g.areNeighbors(0, 1);

    cout << "\n";
    g.printNeighbors(0);

    g.deleteEdge(0, 1);

    cout << "\nAfter deleting edge:\n";
    g.printGraph();

    return 0;
}
