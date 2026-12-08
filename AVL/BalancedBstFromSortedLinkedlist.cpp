
#include <iostream>
using namespace std;

// BST Node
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

// Linked List Node
class ListNode
{
public:
    int data;
    ListNode* next;

    ListNode(int value)
    {
        data = value;
        next = NULL;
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

    // Convert BST into sorted Linked List
    void inorderToList(Node* root, ListNode*& head, ListNode*& tail)
    {
        if (root == NULL)
            return;

        inorderToList(root->left, head, tail);

        ListNode* newNode = new ListNode(root->data);

        if (head == NULL)
        {
            head = newNode;
            tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }

        inorderToList(root->right, head, tail);
    }

    // Count Linked List nodes
    int countList(ListNode* head)
    {
        int count = 0;

        while (head != NULL)
        {
            count++;
            head = head->next;
        }

        return count;
    }

    // Build Balanced BST from Linked List
    Node* buildBalancedTree(ListNode*& head, int n)
    {
        if (n <= 0)
            return NULL;

        Node* leftSubtree = buildBalancedTree(head, n / 2);

        Node* root = new Node(head->data);

        head = head->next;

        root->left = leftSubtree;

        root->right = buildBalancedTree(head, n - n / 2 - 1);

        return root;
    }

    // Main conversion function
    Node* balanceExistingBST(Node* root)
    {
        ListNode* head = NULL;
        ListNode* tail = NULL;

        inorderToList(root, head, tail);

        int n = countList(head);

        return buildBalancedTree(head, n);
    }

    // Calculate height
    int height(Node* root)
    {
        if (root == NULL)
            return 0;

        int leftHeight = height(root->left);
        int rightHeight = height(root->right);

        if (leftHeight > rightHeight)
            return leftHeight + 1;

        return rightHeight + 1;
    }

    // Display Inorder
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

    // Create a skewed BST
    root = t.insert(root, 10);
    root = t.insert(root, 20);
    root = t.insert(root, 30);
    root = t.insert(root, 40);
    root = t.insert(root, 50);
    root = t.insert(root, 60);
    root = t.insert(root, 70);

    cout << "Before Balancing:" << endl;
    cout << "Height: " << t.height(root) << endl;

    cout << "Inorder: ";
    t.display(root);

    // Convert BST into Balanced BST
    root = t.balanceExistingBST(root);

    cout << "\n\nAfter Balancing:" << endl;
    cout << "Height: " << t.height(root) << endl;

    cout << "Inorder: ";
    t.display(root);

    cout << endl;

    return 0;
}
