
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

class Queue
{
    Node* front;
    Node* rear;

public:

    Queue()
    {
        front = rear = NULL;
    }

    // Enqueue
    void enqueue(int val)
    {
        Node* newNode = new Node(val);

        // If queue is empty
        if (front == NULL)
        {
            front = rear = newNode;
            rear->next = front;
        }
        else
        {
            rear->next = newNode;
            rear = newNode;
            rear->next = front;
        }
    }

    // Dequeue
    void dequeue()
    {
        if (front == NULL)
        {
            cout << "Queue is Empty\n";
            return;
        }

        // Only one node
        if (front == rear)
        {
            delete front;
            front = rear = NULL;
        }
        else
        {
            Node* temp = front;
            front = front->next;
            rear->next = front;
            delete temp;
        }
    }

    // Display
    void display()
    {
        if (front == NULL)
        {
            cout << "Queue is Empty\n";
            return;
        }

        Node* temp = front;

        do
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
        while (temp != front);

        cout << endl;
    }
};

int main()
{
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    q.display();

    q.dequeue();

    q.display();

    return 0;
}
