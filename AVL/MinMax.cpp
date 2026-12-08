
Node* findMin(Node* root)
{
    if (root == NULL)
        return NULL;

    while (root->left != NULL)
    {
        root = root->left;
    }

    return root;
}

Node* findMax(Node* root)
{
    if (root == NULL)
        return NULL;

    while (root->right != NULL)
    {
        root = root->right;
    }

    return root;
}
