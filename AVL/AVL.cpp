/*
Function	Time Complexity
getHeight()	O(1)
getBalance()	O(1)
updateHeight()	O(1)
rightRotate()	O(1)
leftRotate()	O(1)
insert()	O(log n)
findMin()	O(log n)
deleteNode()	O(log n)
inorder()	O(n)
*/
#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node* left;
    Node* right;
    int height;

    Node(int value)
    {
        data = value;
        left = NULL;
        right = NULL;
        height = 1;
    }
};

int getHeight(Node* root)
{
    if (root == NULL)
        return 0;

    return root->height;
}

int getBalance(Node* root)
{
    if (root == NULL)
        return 0;

    return getHeight(root->left) - getHeight(root->right);
}

void updateHeight(Node* root)
{
    int lh = getHeight(root->left);
    int rh = getHeight(root->right);

    if (lh > rh)
        root->height = lh + 1;
    else
        root->height = rh + 1;
}

Node* rightRotate(Node* root)
{
    Node* child = root->left;

    root->left = child->right;
    child->right = root;

    updateHeight(root);
    updateHeight(child);

    return child;
}

Node* leftRotate(Node* root)
{
    Node* child = root->right;

    root->right = child->left;
    child->left = root;

    updateHeight(root);
    updateHeight(child);

    return child;
}

Node* insert(Node* root, int value)
{
    if (root == NULL)
        return new Node(value);

    if (value < root->data)
        root->left = insert(root->left, value);

    else if (value > root->data)
        root->right = insert(root->right, value);

    else
        return root;

    updateHeight(root);

    int balance = getBalance(root);

    if (balance > 1 && value < root->left->data)
        return rightRotate(root);

    if (balance < -1 && value > root->right->data)
        return leftRotate(root);

    if (balance > 1 && value > root->left->data)
    {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    if (balance < -1 && value < root->right->data)
    {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
}

Node* findMin(Node* root)
{
    while (root->left != NULL)
        root = root->left;

    return root;
}

Node* deleteNode(Node* root, int value)
{
    if (root == NULL)
        return root;

    if (value < root->data)
        root->left = deleteNode(root->left, value);

    else if (value > root->data)
        root->right = deleteNode(root->right, value);

    else
    {
        if (root->left == NULL)
        {
            Node* temp = root->right;
            delete root;
            return temp;
        }

        else if (root->right == NULL)
        {
            Node* temp = root->left;
            delete root;
            return temp;
        }

        Node* temp = findMin(root->right);

        root->data = temp->data;

        root->right = deleteNode(root->right, temp->data);
    }

    updateHeight(root);

    int balance = getBalance(root);

    if (balance > 1 && getBalance(root->left) >= 0)
        return rightRotate(root);

    if (balance > 1 && getBalance(root->left) < 0)
    {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    if (balance < -1 && getBalance(root->right) <= 0)
        return leftRotate(root);

    if (balance < -1 && getBalance(root->right) > 0)
    {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
}

void inorder(Node* root)
{
    if (root == NULL)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main()
{
    Node* root = NULL;

    root = insert(root, 30);
    root = insert(root, 20);
    root = insert(root, 10);
    root = insert(root, 25);
    root = insert(root, 40);
    root = insert(root, 50);

    cout << "AVL Tree: ";
    inorder(root);

    root = deleteNode(root, 20);

    cout << "\nAfter Deletion: ";
    inorder(root);

    return 0;
}

