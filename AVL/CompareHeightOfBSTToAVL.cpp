
#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node* left;
    Node* right;

    Node(int value)
    {
        data = value;
        left = NULL;
        right = NULL;
    }
};

// BST Insertion
Node* insertBST(Node* root, int value)
{
    if (root == NULL)
        return new Node(value);

    if (value < root->data)
        root->left = insertBST(root->left, value);

    else
        root->right = insertBST(root->right, value);

    return root;
}

// Find Height
int height(Node* root)
{
    if (root == NULL)
        return -1;

    int leftHeight = height(root->left);
    int rightHeight = height(root->right);

    if (leftHeight > rightHeight)
        return leftHeight + 1;

    return rightHeight + 1;
}

int main()
{
    Node* bst = NULL;

    // Insert sorted values into BST
    bst = insertBST(bst, 10);
    bst = insertBST(bst, 20);
    bst = insertBST(bst, 30);
    bst = insertBST(bst, 40);
    bst = insertBST(bst, 50);

    cout << "BST Height: " << height(bst);

    return 0;
}
