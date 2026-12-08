
void kthSmallest(Node* root, int k, int &count, int &answer)
{
    if (root == NULL)
        return;

    kthSmallest(root->left, k, count, answer);

    count++;

    if (count == k)
    {
        answer = root->data;
        return;
    }

    kthSmallest(root->right, k, count, answer);
}
int main()
{
    Node* root = new Node(40);
    root->left = new Node(20);
    root->right = new Node(60);
    root->left->left = new Node(10);
    root->left->right = new Node(30);
    root->right->left = new Node(50);
    root->right->right = new Node(70);

    int k = 3;
    int count = 0;
    int answer = -1;

    kthSmallest(root, k, count, answer);

    if (count >= k)
        cout << "Kth Smallest: " << answer;
    else
        cout << "Invalid K";

    return 0;
}
