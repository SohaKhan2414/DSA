Node* Intersection(Node* head1, Node* head2)
{
    int n1 = 0, n2 = 0;

    Node* t = head1;
    while(t != NULL)
    {
        n1++;
        t = t->next;
    }

    t = head2;
    while(t != NULL)
    {
        n2++;
        t = t->next;
    }

    while(n1 > n2)
    {
        head1 = head1->next;
        n1--;
    }

    while(n2 > n1)
    {
        head2 = head2->next;
        n2--;
    }

    while(head1 != NULL && head2 != NULL)
    {
        if(head1 == head2)
            return head1;

        head1 = head1->next;
        head2 = head2->next;
    }

    return NULL;
}
