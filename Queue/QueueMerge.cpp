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

class Queue
{
public:
    Node* front;
    Node* rear;

    Queue()
    {
        front = rear = NULL;
    }

    void enqueue(int val)
    {
        Node* n = new Node(val);

        if(front == NULL)
            front = rear = n;
        else
        {
            rear->next = n;
            rear = n;
        }
    }

    void dequeue()
    {
        if(front == NULL)
            return;

        Node* p = front;
        front = front->next;

        if(front == NULL)
            rear = NULL;

        delete p;
    }

    void display()
    {
        Node* p = front;

        while(p != NULL)
        {
            cout << p->data << " ";
            p = p->next;
        }
        cout << endl;
    }
};

void alternateMerge(Queue &q1, Queue &q2, Queue &result)
{
    while(q1.front != NULL || q2.front != NULL)
    {
        if(q1.front != NULL)
        {
            result.enqueue(q1.front->data);
            q1.dequeue();
        }

        if(q2.front != NULL)
        {
            result.enqueue(q2.front->data);
            q2.dequeue();
        }
    }
}

int main()
{
    Queue q1, q2, result;

    q1.enqueue(10);
    q1.enqueue(20);
    q1.enqueue(30);

    q2.enqueue(5);
    q2.enqueue(15);
    q2.enqueue(25);

    alternateMerge(q1, q2, result);

    cout << "Merged Queue: ";
    result.display();

    return 0;
}
