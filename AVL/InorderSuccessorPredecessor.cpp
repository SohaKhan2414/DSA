
Node* inorderSuccessor(Node* root, Node* node)
{
    if (node == NULL)
        return NULL;

    // Case 1: Right subtree exists
    if (node->right != NULL)
    {
        Node* temp = node->right;

        while (temp->left != NULL)
            temp = temp->left;

        return temp;
    }

    // Case 2: No right subtree
    Node* successor = NULL;

    while (root != NULL)
    {
        if (node->data < root->data)
        {
            successor = root;
            root = root->left;
        }
        else if (node->data > root->data)
        {
            root = root->right;
        }
        else
            break;
    }

    return successor;
}

Node* inorderPredecessor(Node* root, Node* node)
{
    if (node == NULL)
        return NULL;

    // Case 1: Left subtree exists
    if (node->left != NULL)
    {
        Node* temp = node->left;

        while (temp->right != NULL)
            temp = temp->right;

        return temp;
    }

    // Case 2: No left subtree
    Node* predecessor = NULL;

    while (root != NULL)
    {
        if (node->data > root->data)
        {
            predecessor = root;
            root = root->right;
        }
        else if (node->data < root->data)
        {
            root = root->left;
        }
        else
            break;
    }

    return predecessor;
}
