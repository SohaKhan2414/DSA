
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
        int largest = i;

        if (left < size && heap[left] > heap[largest])
        {
            largest = left;
        }

        if (right < size && heap[right] > heap[largest])
        {
            largest = right;
        }

        if (largest != i)
        {
            swap(heap[i], heap[largest]);
            i = largest;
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
