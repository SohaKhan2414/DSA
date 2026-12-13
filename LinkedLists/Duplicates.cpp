void RemoveDuplicates()
{
    if(head == NULL)
        return;

    Node* temp = head;

    while(temp != NULL && temp->next != NULL)
    {
        if(temp->data == temp->next->data)
        {
            Node* del = temp->next;

            temp->next = del->next;

            if(del->next != NULL)
                del->next->prev = temp;

            delete del;
        }
        else
        {
            temp = temp->next;
        }
    }
}
