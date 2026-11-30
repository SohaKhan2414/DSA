
#include <iostream>
using namespace std;

struct Item
{
    int value;
    int priority;
};

class HeapPQ
{
private:
    Item arr[100];
    int size;

    void heapifyUp(int i)
    {
        while (i > 0)
        {
            int parent = (i - 1) / 2;

            if (arr[i].priority > arr[parent].priority)
            {
                Item temp = arr[i];
                arr[i] = arr[parent];
                arr[parent] = temp;

                i = parent;
            }
            else
                break;
        }
    }

    void heapifyDown(int i)
    {
        while (2 * i + 1 < size)
        {
            int left = 2 * i + 1;
            int right = 2 * i + 2;
            int largest = left;

            if (right < size &&
                arr[right].priority > arr[left].priority)
            {
                largest = right;
            }

            if (arr[i].priority < arr[largest].priority)
            {
                Item temp = arr[i];
                arr[i] = arr[largest];
                arr[largest] = temp;

                i = largest;
            }
            else
                break;
        }
    }

public:

    HeapPQ()
    {
        size = 0;
    }

    bool isEmpty()
    {
        return size == 0;
    }

    void insert(int val, int pri)
    {
        if (size == 100)
        {
            cout << "Queue is full!" << endl;
            return;
        }

        arr[size].value = val;
        arr[size].priority = pri;

        heapifyUp(size);
        size++;
    }

    int peek()
    {
        if (isEmpty())
            return -1;

        return arr[0].value;
    }

    int remove()
    {
        if (isEmpty())
            return -1;

        int result = arr[0].value;

        arr[0] = arr[size - 1];
        size--;

        heapifyDown(0);

        return result;
    }
};

int main()
{
    HeapPQ pq;

    pq.insert(10, 2);
    pq.insert(20, 5);
    pq.insert(30, 1);
    pq.insert(50, 3);

    while (!pq.isEmpty())
    {
        cout << pq.remove() << " ";
    }

    return 0;
}
