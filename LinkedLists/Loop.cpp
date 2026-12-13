void RemoveLoop()
{
    Node* slow = head;
    Node* fast = head;

    // Step 1: Detect loop
    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;

        if(slow == fast)
            break;
    }

    // No loop
    if(fast == NULL || fast->next == NULL)
        return;

    // Step 2: Find starting point
    slow = head;

    while(slow != fast)
    {
        slow = slow->next;
        fast = fast->next;
    }

    // Step 3: Remove loop
    Node* temp = fast;

    while(temp->next != fast)
        temp = temp->next;

    temp->next = NULL;
}
