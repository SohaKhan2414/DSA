
#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node* next;
    Node* prev;

    Node(int val)
    {
        data = val;
        next = NULL;
        prev = NULL;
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

        if (front == NULL)
        {
            front = rear = newNode;
            newNode->next = newNode;
            newNode->prev = newNode;
        }
        else
        {
            newNode->prev = rear;
            newNode->next = front;

            rear->next = newNode;
            front->prev = newNode;

            rear = newNode;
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

        if (front == rear)
        {
            delete front;
            front = rear = NULL;
        }
        else
        {
            Node* temp = front;

            front = front->next;
            front->prev = rear;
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
