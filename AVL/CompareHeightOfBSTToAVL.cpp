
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

// Find Height
int height(Node* root)
{
    if (root == NULL)
        return -1;

    int lh = height(root->left);
    int rh = height(root->right);

    if (lh > rh)
        return lh + 1;

    return rh + 1;
}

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

// AVL Balance Factor
int balanceFactor(Node* root)
{
    if (root == NULL)
        return 0;

    return height(root->left) - height(root->right);
}

// Right Rotation
Node* rightRotate(Node* y)
{
    Node* x = y->left;
    Node* T2 = x->right;

    x->right = y;
    y->left = T2;

    return x;
}

// Left Rotation
Node* leftRotate(Node* x)
{
    Node* y = x->right;
    Node* T2 = y->left;

    y->left = x;
    x->right = T2;

    return y;
}

// AVL Insertion
Node* insertAVL(Node* root, int value)
{
    if (root == NULL)
        return new Node(value);

    if (value < root->data)
        root->left = insertAVL(root->left, value);

    else if (value > root->data)
        root->right = insertAVL(root->right, value);

    else
        return root;

    int bf = balanceFactor(root);

    // LL Case
    if (bf > 1 && value < root->left->data)
        return rightRotate(root);

    // RR Case
    if (bf < -1 && value > root->right->data)
        return leftRotate(root);

    // LR Case
    if (bf > 1 && value > root->left->data)
    {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    // RL Case
    if (bf < -1 && value < root->right->data)
    {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
}

int main()
{
    Node* bst = NULL;
    Node* avl = NULL;

    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;

    for (int i = 0; i < n; i++)
    {
        bst = insertBST(bst, arr[i]);
        avl = insertAVL(avl, arr[i]);
    }

    cout << "BST Height: " << height(bst) << endl;
    cout << "AVL Height: " << height(avl) << endl;

    if (height(bst) > height(avl))
        cout << "AVL is shorter and more balanced.";

    else if (height(bst) < height(avl))
        cout << "BST is shorter.";

    else
        cout << "Both have equal height.";

    return 0;
}
