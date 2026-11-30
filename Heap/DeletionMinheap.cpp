
#include <iostream>
using namespace std;

int heap[100];
int size = 0;

void deleteRoot()
{
    if (size == 0)
    {
        cout << "Heap is empty";
        return;
    }

    heap[0] = heap[size - 1];
    size--;

    int i = 0;

    while (true)
    {
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        int smallest = i;

        if (left < size && heap[left] < heap[smallest])
        {
            smallest = left;
        }

        if (right < size && heap[right] < heap[smallest])
        {
            smallest = right;
        }

        if (smallest != i)
        {
            swap(heap[i], heap[smallest]);
            i = smallest;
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
        cout << heap[i] << " ";
}
