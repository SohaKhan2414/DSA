//is binary tree avl or not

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

int height(Node* root)
{
    if (root == NULL)
        return 0;

    int leftHeight = height(root->left);
    int rightHeight = height(root->right);

    if (leftHeight > rightHeight)
        return leftHeight + 1;
    else
        return rightHeight + 1;
}

bool isBST(Node* root, int min, int max)
{
    if (root == NULL)
        return true;

    if (root->data <= min || root->data >= max)
        return false;

    return isBST(root->left, min, root->data) &&
           isBST(root->right, root->data, max);
}

bool isAVL(Node* root)
{
    if (root == NULL)
        return true;

    int leftHeight = height(root->left);
    int rightHeight = height(root->right);

    int balance = leftHeight - rightHeight;

    if (balance < -1 || balance > 1)
        return false;

    return isAVL(root->left) && isAVL(root->right);
}

int main()
{
    Node* root = new Node(30);
    root->left = new Node(20);
    root->right = new Node(40);
    root->left->left = new Node(10);
    root->left->right = new Node(25);
    root->right->right = new Node(50);

    if (isBST(root, -999999, 999999) && isAVL(root))
        cout << "Tree is AVL";
    else
        cout << "Tree is NOT AVL";

    return 0;
}
