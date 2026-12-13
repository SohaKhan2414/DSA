//singly

Node* findMiddle()
{
    Node* fast = head;
    Node* slow = head;

    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow;
}

Node* Reversal(Node* head)
{
    Node* prev = NULL;
    Node* next = NULL;
    Node* current = head;

    while(current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    return prev;
}

bool PalindromeCheck()
{
    if(head == NULL || head->next == NULL)
        return true;

    Node* middle = findMiddle();

    Node* secondhalf = Reversal(middle);

    Node* first = head;
    Node* second = secondhalf;

    while(second != NULL)
    {
        if(first->data != second->data)
            return false;

        first = first->next;
        second = second->next;
    }

    return true;
}

//doubly
bool PalindromeCheck()
{
    if(head == NULL)
        return true;

    Node* left = head;
    Node* right = head;

    while(right->next != NULL)
    {
        right = right->next;
    }

    while(left != right && left->prev != right)
    {
        if(left->data != right->data)
            return false;

        left = left->next;
        right = right->prev;
    }

    return true;
}

//CIrcular


Node* findMiddle()
{
    Node* slow = head;
    Node* fast = head;

    while(fast->next != head &&
          fast->next->next != head)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow;
}

Node* Reversal(Node* start)
{
    Node* prev = NULL;
    Node* next = NULL;
    Node* current = start;

    while(current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    return prev;
}

bool PalindromeCheck()
{
    if(head == NULL || head->next == head)
        return true;

    Node* middle = findMiddle();

    Node* secondStart = middle->next;

    middle->next = NULL;

    Node* secondHalf = Reversal(secondStart);

    Node* first = head;
    Node* second = secondHalf;

    bool result = true;

    while(second != NULL)
    {
        if(first->data != second->data)
        {
            result = false;
            break;
        }

        first = first->next;
        second = second->next;
    }

    Node* restoredSecond = Reversal(secondHalf);

    middle->next = restoredSecond;

    Node* last = head;

    while(last->next != middle)
    {
        last = last->next;
    }

    last->next = head;

    return result;
}
