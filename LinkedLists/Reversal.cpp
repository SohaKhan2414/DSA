//singly
void Reverse()
{
    Node* prev = NULL;
    Node* curr = head;
    Node* next = NULL;

    while(curr != NULL)
    {
        next = curr->next;
        curr->next = prev;

        prev = curr;
        curr = next;
    }

    head = prev;
}
//doubly

void Reverse()
{
    Node* temp = NULL;
    Node* curr = head;

    while(curr != NULL)
    {
        temp = curr->prev;
        curr->prev = curr->next;
        curr->next = temp;

        curr = curr->prev;
    }

    if(temp != NULL)
    {
        head = temp->prev;
    }
}

//circular

void Reverse()
{
    if(head == NULL || head->next == head)
        return;

    Node* prev = head;
    Node* curr = head->next;
    Node* next = NULL;

    while(curr != head)
    {
        next = curr->next;
        curr->next = prev;

        prev = curr;
        curr = next;
    }

    head->next = prev;
    head = prev;
}

