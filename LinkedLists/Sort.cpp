
#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node* next;

    Node(int value)
    {
        data = value;
        next = NULL;
    }
};

void insertionSort(Node*& head)
{
    Node* sorted = NULL;
    Node* curr = head;

    while (curr != NULL)
    {
        Node* nextNode = curr->next;

        // Insert at beginning
        if (sorted == NULL || sorted->data >= curr->data)
        {
            curr->next = sorted;
            sorted = curr;
        }
        else
        {
            Node* temp = sorted;

            // Find correct position
            while (temp->next != NULL &&
                   temp->next->data < curr->data)
            {
                temp = temp->next;
            }

            curr->next = temp->next;
            temp->next = curr;
        }

        curr = nextNode;
    }

    head = sorted;
}
