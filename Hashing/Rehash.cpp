#include <iostream>
using namespace std;

int table[10];
int size = 5;

void insert(int key)
{
    int index = key % size;

    while (table[index] != -1)
    {
        index = (index + 1) % size;
    }

    table[index] = key;
}

void rehash()
{
    int oldTable[5];

    for (int i = 0; i < 5; i++)
        oldTable[i] = table[i];

    size = 10;

    for (int i = 0; i < size; i++)
        table[i] = -1;

    for (int i = 0; i < 5; i++)
    {
        if (oldTable[i] != -1)
            insert(oldTable[i]);
    }
}

void display()
{
    for (int i = 0; i < size; i++)
        cout << i << " : " << table[i] << endl;
}

int main()
{
    for (int i = 0; i < 10; i++)
        table[i] = -1;

    insert(10);
    insert(15);
    insert(20);
    insert(25);

    rehash();

    display();

    return 0;
}
