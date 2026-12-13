
void reverse(Node* curr)
{
    // Base case
    if (curr == NULL || curr->next == NULL)
    {
        head = curr;
        return;
    }

    // Go till last node
    reverse(curr->next);

    // Backtracking: reverse links
    curr->next->next = curr;
    curr->next = NULL;
}
