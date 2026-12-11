
#include<iostream>
using namespace std;

class Queue
{
public:
    int size;
    int *arr;
    int front;
    int rear;

    Queue(int size)
    {
        this->size = size;
        arr = new int[size];
        front = 0;
        rear = 0;
    }

    void Enqueue(int val)
    {
        if(rear == size)
        {
            cout << "Queue is Full." << endl;
            return;
        }

        arr[rear] = val;
        rear++;
    }

    void Dequeue()
    {
        if(front == rear)
        {
            cout << "Queue is Empty." << endl;
            return;
        }

        front++;
    }

    void Peek()
    {
        if(front == rear)
        {
            cout << "Queue is Empty." << endl;
            return;
        }

        cout << arr[front];
    }

    void Display()
    {
        if(front == rear)
        {
            cout << "Queue is Empty." << endl;
            return;
        }

        for(int i = front; i < rear; i++)
        {
            cout << arr[i] << " ";
        }
    }
};

int main()
{
    Queue Q(3);

    cout << "Queue:" << endl;

    Q.Enqueue(1);
    Q.Enqueue(2);
    Q.Enqueue(3);

    Q.Display();

    cout << endl;
    cout << "After Dequeue:" << endl;

    Q.Dequeue();
    Q.Display();

    cout << endl;
    cout << "Front element:" << endl;

    Q.Peek();

    return 0;
}
