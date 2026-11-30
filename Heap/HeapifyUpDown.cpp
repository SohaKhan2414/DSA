
#include <iostream>
using namespace std;

int heap[100];
int size = 0;

// HEAPIFY UP
void heapifyUp(int i)
{
    while (i > 0)
    {
        int parent = (i - 1) / 2;

        if (heap[i] > heap[parent])
        {
            swap(heap[i], heap[parent]);
            i = parent;
        }
        else
            break;
    }
}

// HEAPIFY DOWN
void heapifyDown(int i)
{
    while (true)
    {
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        int largest = i;

        if (left < size && heap[left] > heap[largest])
            largest = left;

        if (right < size && heap[right] > heap[largest])
            largest = right;

        if (largest != i)
        {
            swap(heap[i], heap[largest]);
            i = largest;
        }
        else
            break;
    }
}

// INSERTION
void insert(int value)
{
    heap[size] = value;

    heapifyUp(size);  // CALLING HEAPIFY UP

    size++;
}

// DELETION
void deleteRoot()
{
    if (size == 0)
    {
        cout << "Heap is empty!";
        return;
    }

    heap[0] = heap[size - 1];
    size--;

    heapifyDown(0);  // CALLING HEAPIFY DOWN
}

// DISPLAY
void display()
{
    for (int i = 0; i < size; i++)
        cout << heap[i] << " ";

    cout << endl;
}

int main()
{
    insert(40);
    insert(20);
    insert(50);
    insert(10);
    insert(60);

    cout << "Max Heap: ";
    display();

    deleteRoot();

    cout << "After Deletion: ";
    display();

    return 0;
}
