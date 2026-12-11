
#include <iostream>
using namespace std;

const int SIZE = 100;

class HashTable
{
    int table[SIZE];

public:

    HashTable()
    {
        for (int i = 0; i < SIZE; i++)
            table[i] = -1;
    }

    int midSquare(int key)
    {
        int square = key * key;

        int middle = (square / 10) % 100;

        return middle;
    }

    void insert(int key)
    {
        int index = midSquare(key);

        if (index >= SIZE)
        {
            cout << "Invalid index" << endl;
            return;
        }

        if (table[index] == -1)
        {
            table[index] = key;
            cout << "Inserted at index " << index << endl;
        }
        else
        {
            cout << "Collision occurred!" << endl;
        }
    }

    int search(int key)
    {
        int index = midSquare(key);

        if (table[index] == key)
            return index;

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

        table[index] = -1;

        cout << "Deleted successfully" << endl;
    }

    void update(int oldKey, int newKey)
    {
        int index = search(oldKey);

        if (index == -1)
        {
            cout << "Key not found" << endl;
            return;
        }

        int newIndex = midSquare(newKey);

        if (table[newIndex] != -1)
        {
            cout << "Collision occurred!" << endl;
            return;
        }

        table[index] = -1;
        table[newIndex] = newKey;

        cout << "Updated successfully" << endl;
    }

    void display()
    {
        for (int i = 0; i < SIZE; i++)
        {
            if (table[i] != -1)
                cout << i << " : " << table[i] << endl;
        }
    }
};

int main()
{
    HashTable ht;

    ht.insert(44);
    ht.insert(25);
    ht.insert(35);

    cout << "\nHash Table:\n";
    ht.display();

    cout << "\nSearching 44: ";

    int result = ht.search(44);

    if (result != -1)
        cout << "Found at index " << result;
    else
        cout << "Not Found";

    cout << "\n\nRemoving 44:\n";
    ht.remove(44);

    cout << "\nUpdating 25 to 55:\n";
    ht.update(25, 55);

    cout << "\nFinal Hash Table:\n";
    ht.display();

    return 0;
}
