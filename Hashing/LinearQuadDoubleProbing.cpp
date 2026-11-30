
#include <iostream>
using namespace std;

enum State
{
    EMPTY,
    OCCUPIED,
    DELETED
};

class OpenHashTable
{
private:
    int keys[7];
    State state[7];
    int mode;

    int hash1(int key)
    {
        return key % 7;
    }

    int hash2(int key)
    {
        return 1 + (key % 6);
    }

    int probe(int key, int j)
    {
        if (mode == 1)
            return (hash1(key) + j) % 7;

        if (mode == 2)
            return (hash1(key) + j * j) % 7;

        return (hash1(key) + j * hash2(key)) % 7;
    }

public:
    OpenHashTable(int m)
    {
        mode = m;

        for (int i = 0; i < 7; i++)
        {
            state[i] = EMPTY;
        }
    }

    // INSERT
    void insert(int key)
    {
        if (search(key) != -1)
        {
            cout << "Duplicate key" << endl;
            return;
        }

        int deletedIndex = -1;

        for (int j = 0; j < 7; j++)
        {
            int index = probe(key, j);

            if (state[index] == DELETED && deletedIndex == -1)
                deletedIndex = index;

            if (state[index] == EMPTY)
            {
                if (deletedIndex != -1)
                    index = deletedIndex;

                keys[index] = key;
                state[index] = OCCUPIED;
                return;
            }
        }

        if (deletedIndex != -1)
        {
            keys[deletedIndex] = key;
            state[deletedIndex] = OCCUPIED;
            return;
        }

        cout << "Hash table is full" << endl;
    }

    // SEARCH
    int search(int key)
    {
        for (int j = 0; j < 7; j++)
        {
            int index = probe(key, j);

            if (state[index] == EMPTY)
                return -1;

            if (state[index] == OCCUPIED &&
                keys[index] == key)
                return index;
        }

        return -1;
    }

    // REMOVE
    void remove(int key)
    {
        int index = search(key);

        if (index == -1)
        {
            cout << key << " not found" << endl;
            return;
        }

        state[index] = DELETED;
    }

    // DISPLAY
    void display()
    {
        for (int i = 0; i < 7; i++)
        {
            cout << "[" << i << "] ";

            if (state[i] == OCCUPIED)
                cout << keys[i];

            else if (state[i] == DELETED)
                cout << "DELETED";

            else
                cout << "EMPTY";

            cout << endl;
        }
    }
};

int main()
{
    // 1 = Linear
    // 2 = Quadratic
    // 3 = Double Hashing

    OpenHashTable ht(1);

    ht.insert(50);
    ht.insert(700);
    ht.insert(76);
    ht.insert(85);
    ht.insert(92);

    ht.display();

    cout << "Index of 92: " << ht.search(92) << endl;

    ht.remove(85);

    ht.display();

    return 0;
}
