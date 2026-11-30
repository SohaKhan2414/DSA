
#include <iostream>
using namespace std;

int heap[100];
int size = 0;

void insert(int value)
{
    heap[size] = value;
    int i = size;
    size++;

    // Move the element upwards
    while (i > 0)
    {
        int parent = (i - 1) / 2;

        if (heap[i] > heap[parent])
        {
            swap(heap[i], heap[parent]);
            i = parent;
        }
        else
        {
            break;
        }
    }
}

void display()
{
    for (int i = 0; i < size; i++)
    {
        cout << heap[i] << " ";
    }
}

int main()
{
    insert(40);
    insert(20);
    insert(50);
    insert(10);
    insert(60);

    display();

    return 0;
}
