
void bfs(int start)
{
    int* Q = new int[V];
    int front = 0;
    int rear = -1;

    bool* vis = new bool[V];

    for(int i = 0; i < V; i++)
    {
        vis[i] = false;
    }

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

    cout << endl;

    delete[] Q;
    delete[] vis;
}
