
#include <iostream>
using namespace std;

const int SIZE = 7;

class OpenHashTable
{
    int keys[SIZE];
    int state[SIZE];
    int mode;

public:

    OpenHashTable(int m)
    {
        mode = m;

        for (int i = 0; i < SIZE; i++)
        {
            state[i] = 0;
        }
    }

    int hash1(int key)
    {
        return key % SIZE;
    }

    int hash2(int key)
    {
        return 1 + (key % (SIZE - 1));
    }

    int getIndex(int key, int i)
    {
        int h = hash1(key);

        if (mode == 1)
            return (h + i) % SIZE;

        else if (mode == 2)
            return (h + i * i) % SIZE;

        else
            return (h + i * hash2(key)) % SIZE;
    }

    void insert(int key)
    {
        for (int i = 0; i < SIZE; i++)
        {
            int index = getIndex(key, i);

            if (state[index] == 1 && keys[index] == key)
            {
                cout << "Duplicate key" << endl;
                return;
            }
        }

        for (int i = 0; i < SIZE; i++)
        {
            int index = getIndex(key, i);

            if (state[index] == 0 || state[index] == 2)
            {
                keys[index] = key;
                state[index] = 1;
                cout << "Inserted" << endl;
                return;
            }
        }

        cout << "Hash table is full" << endl;
    }

    int search(int key)
    {
        for (int i = 0; i < SIZE; i++)
        {
            int index = getIndex(key, i);

            if (state[index] == 0)
                return -1;

            if (state[index] == 1 && keys[index] == key)
                return index;
        }

        return -1;
    }

    void remove(int key)
    {
        int index = search(key);

        if (index == -1)
        {
            cout << "Key not found" << endl;
            return;
        }

        state[index] = 2;
        cout << "Deleted" << endl;
    }

    void display()
    {
        for (int i = 0; i < SIZE; i++)
        {
            cout << i << " : ";

            if (state[i] == 1)
                cout << keys[i];

            else if (state[i] == 0)
                cout << "EMPTY";

            else
                cout << "DELETED";

            cout << endl;
        }
    }
};

int main()
{
    // 1 = Linear, 2 = Quadratic, 3 = Double Hashing

    OpenHashTable ht(1);

    ht.insert(10);
    ht.insert(20);
    ht.insert(30);
    ht.insert(17);

    ht.display();

    cout << "Search: " << ht.search(20) << endl;

    ht.remove(20);

    ht.display();

    return 0;
}
