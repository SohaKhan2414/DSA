//singly

void FindMiddle()
{
    Node* slow = head;
    Node* fast = head;

    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    cout << "Middle: " << slow->data;
}

//doubly

void FindMiddle()
{
    if(head == NULL)
        return;

    Node* slow = head;
    Node* fast = head;

    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    cout << "Middle: " << slow->data;
}

//Circular

void FindMiddle()
{
    if(head == NULL)
        return;

    Node* slow = head;
    Node* fast = head;

    while(fast->next != head &&
          fast->next->next != head)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    cout << "Middle: " << slow->data;
}
