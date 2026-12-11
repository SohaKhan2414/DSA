#include <iostream>
using namespace std;

class Node
{
public:
    int key;
    Node* next;

    Node(int k)
    {
        key = k;
        next = nullptr;
    }
};

class ChainHashTable
{
private:
    Node* table[7];

    int hashFunc(int key)
    {
        return key % 7;
    }

public:
    ChainHashTable()
    {
        for (int i = 0; i < 7; i++)
            table[i] = nullptr;
    }

    void insert(int key)
    {
        int index = hashFunc(key);

        Node* n = new Node(key);

        n->next = table[index];
        table[index] = n;
    }

    bool search(int key)
    {
        int index = hashFunc(key);
        Node* cur = table[index];

        while (cur != nullptr)
        {
            if (cur->key == key)
                return true;

            cur = cur->next;
        }

        return false;
    }

    void remove(int key)
    {
        int index = hashFunc(key);

        Node* cur = table[index];
        Node* prev = nullptr;

        while (cur != nullptr)
        {
            if (cur->key == key)
            {
                if (prev == nullptr)
                    table[index] = cur->next;
                else
                    prev->next = cur->next;

                delete cur;
                return;
            }

            prev = cur;
            cur = cur->next;
        }

        cout << key << " not found" << endl;
    }
void update(int oldKey, int newKey)
{
    int index = hashFunc(oldKey);

    Node* cur = table[index];

    while (cur != nullptr)
    {
        if (cur->key == oldKey)
        {
            remove(oldKey);
            insert(newKey);

            cout << "Updated successfully" << endl;
            return;
        }

        cur = cur->next;
    }

    cout << "Key not found" << endl;
}

    void display()
    {
        for (int i = 0; i < 7; i++)
        {
            cout << "[" << i << "] ";

            Node* cur = table[i];

            while (cur != nullptr)
            {
                cout << cur->key << " -> ";
                cur = cur->next;
            }

            cout << "NULL" << endl;
        }
    }

    ~ChainHashTable()
    {
        for (int i = 0; i < 7; i++)
        {
            Node* cur = table[i];

            while (cur != nullptr)
            {
                Node* temp = cur;
                cur = cur->next;
                delete temp;
            }
        }
    }
};

int main()
{
    ChainHashTable ht;

    ht.insert(50);
    ht.insert(700);
    ht.insert(76);
    ht.insert(85);
    ht.insert(92);

    ht.display();

    cout << ht.search(92) << endl;

    ht.remove(85);

    ht.display();

    return 0;
}
