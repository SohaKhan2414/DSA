
#include<iostream>
using namespace std;

class Queue
{
public:
    int front;
    int rear;
    int size;
    int* arr;

    Queue(int s)
    {
        size=s;
        front=0;
        rear=0;
        arr=new int[size];
    }

    bool isFull()
    {
        return rear==size;
    }

    bool isEmpty()
    {
        return front==rear;
    }

    void enqueue(int x)
    {
        if(isFull())
        {
            cout<<"Queue Full"<<endl;
            return;
        }

        arr[rear]=x;
        rear++;
    }

    int dequeue()
    {
        if(isEmpty())
        {
            return -1;
        }

        return arr[front++];
    }

    void display()
    {
        if(isEmpty())
        {
            cout<<"Queue Empty"<<endl;
            return;
        }

        for(int i=front;i<rear;i++)
        {
            cout<<arr[i]<<" ";
        }

        cout<<endl;
    }

    int binarySearch(int key)
    {
        int low=front;
        int high=rear-1;

        while(low<=high)
        {
            int mid=(low+high)/2;

            if(arr[mid]==key)
            {
                return mid;
            }
            else if(key<arr[mid])
            {
                high=mid-1;
            }
            else
            {
                low=mid+1;
            }
        }

        return -1;
    }
};

int main()
{
    Queue q(6);

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);
    q.enqueue(60);

    cout<<"Queue: ";
    q.display();

    int key;
    cout<<"Enter value to search: ";
    cin>>key;

    int result=q.binarySearch(key);

    if(result!=-1)
    {
        cout<<"Value found at index: "<<result<<endl;
    }
    else
    {
        cout<<"Value not found"<<endl;
    }

    return 0;
}
