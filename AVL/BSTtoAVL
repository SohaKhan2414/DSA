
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

class Tree
{
public:

    // Insert into BST
    Node* insert(Node* root, int value)
    {
        if (root == NULL)
            return new Node(value);

        if (value < root->data)
            root->left = insert(root->left, value);

        else if (value > root->data)
            root->right = insert(root->right, value);

        return root;
    }

    // Count total nodes
    int countNodes(Node* root)
    {
        if (root == NULL)
            return 0;

        return 1 + countNodes(root->left)
                 + countNodes(root->right);
    }

    // Store BST values in sorted order
    void inorder(Node* root, int arr[], int &index)
    {
        if (root == NULL)
            return;

        inorder(root->left, arr, index);

        arr[index] = root->data;
        index++;

        inorder(root->right, arr, index);
    }

    // Build balanced tree from sorted array
    Node* buildAVL(int arr[], int start, int end)
    {
        if (start > end)
            return NULL;

        int mid = (start + end) / 2;

        Node* root = new Node(arr[mid]);

        root->left = buildAVL(arr, start, mid - 1);

        root->right = buildAVL(arr, mid + 1, end);

        return root;
    }

    // Convert BST into balanced AVL
    Node* convertToAVL(Node* root)
    {
        int n = countNodes(root);

        int* arr = new int[n];

        int index = 0;

        inorder(root, arr, index);

        Node* newRoot = buildAVL(arr, 0, n - 1);

        delete[] arr;

        return newRoot;
    }

    // Display inorder
    void display(Node* root)
    {
        if (root == NULL)
            return;

        display(root->left);
        cout << root->data << " ";
        display(root->right);
    }
};

int main()
{
    Tree t;

    Node* root = NULL;

    root = t.insert(root, 10);
    root = t.insert(root, 20);
    root = t.insert(root, 30);
    root = t.insert(root, 40);
    root = t.insert(root, 50);
    root = t.insert(root, 60);
    root = t.insert(root, 70);

    cout << "Before conversion: ";
    t.display(root);

    root = t.convertToAVL(root);

    cout << "\nAfter conversion: ";
    t.display(root);

    return 0;
}
