//singly
Node* Merge(Node* head1, Node* head2)
{
    if(head1 == NULL)
        return head2;

    if(head2 == NULL)
        return head1;

    Node* head = NULL;
    Node* tail = NULL;

    if(head1->data < head2->data)
    {
        head = head1;
        head1 = head1->next;
    }
    else
    {
        head = head2;
        head2 = head2->next;
    }

    tail = head;

    while(head1 != NULL && head2 != NULL)
    {
        if(head1->data < head2->data)
        {
            tail->next = head1;
            head1 = head1->next;
        }
        else
        {
            tail->next = head2;
            head2 = head2->next;
        }

        tail = tail->next;
    }

    if(head1 != NULL)
        tail->next = head1;

    else
        tail->next = head2;

    return head;
}
//doubly
Node* Merge(Node* head1, Node* head2)
{
    if(head1 == NULL)
        return head2;

    if(head2 == NULL)
        return head1;

    Node* head = NULL;
    Node* tail = NULL;
    Node* temp = NULL;

    while(head1 != NULL && head2 != NULL)
    {
        if(head1->data < head2->data)
        {
            temp = head1;
            head1 = head1->next;
        }
        else
        {
            temp = head2;
            head2 = head2->next;
        }

        temp->prev = tail;

        if(tail == NULL)
            head = temp;
        else
            tail->next = temp;

        tail = temp;
    }

    if(head1 != NULL)
    {
        tail->next = head1;
        head1->prev = tail;
    }
    else if(head2 != NULL)
    {
        tail->next = head2;
        head2->prev = tail;
    }

    return head;
}
//circular
Node* Merge(Node* head1, Node* head2)
{
    if(head1 == NULL)
        return head2;

    if(head2 == NULL)
        return head1;

    Node* tail1 = head1;
    while(tail1->next != head1)
        tail1 = tail1->next;

    Node* tail2 = head2;
    while(tail2->next != head2)
        tail2 = tail2->next;

    tail1->next = NULL;
    tail2->next = NULL;

    Node* head = NULL;
    Node* tail = NULL;
    Node* temp = NULL;

    while(head1 != NULL && head2 != NULL)
    {
        if(head1->data < head2->data)
        {
            temp = head1;
            head1 = head1->next;
        }
        else
        {
            temp = head2;
            head2 = head2->next;
        }

        if(head == NULL)
            head = temp;
        else
            tail->next = temp;

        tail = temp;
    }

    if(head1 != NULL)
        tail->next = head1;
    else
        tail->next = head2;

    while(tail->next != NULL)
        tail = tail->next;

    tail->next = head;

    return head;
}
//alternate merge

Node* Merge(Node* head1, Node* head2)
{
    if(head1==NULL)
        return head2;

    if(head2==NULL)
        return head1;

    Node* head=head1;
    Node* tail=head1;

    head1=head1->next;

    while(head1!=NULL && head2!=NULL)
    {
        tail->next=head2;
        tail=head2;
        head2=head2->next;

        tail->next=head1;
        tail=head1;
        head1=head1->next;
    }

    if(head1!=NULL)
        tail->next=head1;

    if(head2!=NULL)
        tail->next=head2;

    return head;
}
