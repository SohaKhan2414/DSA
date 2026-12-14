void insertionSort(Node* head)
{
    Node* curr = head->next;

    while(curr != NULL)
    {
        int temp = curr->data;
        Node* prev = head;

        while(prev != curr)
        {
            if(prev->data > temp)
            {
                int x = prev->data;
                prev->data = temp;
                temp = x;
            }

            prev = prev->next;
        }

        curr->data = temp;
        curr = curr->next;
    }
}
