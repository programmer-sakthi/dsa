
#include <iostream>
#include <vector>
#include <queue>

using namespace std;

// Node structure for
// the binary tree
struct Node
{
    int data;
    Node *left;
    Node *right;
    // Constructor to initialize
    // the node with a value
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

// Function to insert a new node in the binary tree
Node *insertNode(Node *root, int value)
{
    if (root == nullptr)
    {
        root = new Node(value);
    }
    else if (value <= root->data)
    {
        root->left = insertNode(root->left, value);
    }
    else
    {
        root->right = insertNode(root->right, value);
    }
    return root;
}

// Function to create the binary tree
Node *createBinaryTree()
{
    Node *root = nullptr;
    int value;
    char choice;
    do
    {
        cout << "Enter a value: ";
        cin >> value;
        root = insertNode(root, value);
        cout << "Do you want to enter another value? (y/n): ";
        cin >> choice;
    } while (choice == 'y' || choice == 'Y');
    return root;
}

// Function to perform preorder traversal (root , left , right ) of the tree and store values in 'arr'

void preorder(Node *root, vector<int> &arr)
{
    // If the current node is NULL
    // (base case for recursion), return

    if (root == nullptr)
    {
        return;
    }

    // Push the current node's
    // value into the vector

    arr.push_back(root->data);
    // Recursively traverse
    // the left subtree

    preorder(root->left, arr);
    // Recursively traverse
    // the right subtree

    preorder(root->right, arr);
}

// Function to perform inorder traversal ( left , root , right ) of the tree and store values in 'arr'

void inorder(Node *root, vector<int> &arr)
{
    // If the current node is NULL
    // (base case for recursion), return
    if (root == nullptr)
    {
        return;
    }
    // Recursively traverse the left subtree
    inorder(root->left, arr);
    // Push the current node's
    // value into the vector
    arr.push_back(root->data);
    // Recursively traverse
    // the right subtree
    inorder(root->right, arr);
}

// Function to perform postorder (left,right,root)  traversal recursively

void postorder(Node *root, vector<int> &arr)
{
    // Base case: if root is null, return
    if (root == NULL)
    {
        return;
    }
    // Traverse left subtree
    postorder(root->left, arr);
    // Traverse right subtree
    postorder(root->right, arr);
    // Visit the node
    // (append node's data to the array)
    arr.push_back(root->data);
}

// Function to get the postorder traversal of a binary tree

vector<int> postOrder(Node *root)
{
    // Create a vector to
    // store the traversal result
    vector<int> arr;
    // Perform postorder traversal
    // starting from the root
    postorder(root, arr);
    // Return the postorder
    // traversal result
    return arr;
}

// Function to initiate inorder traversal and return the resulting vector

vector<int> inOrder(Node *root)
{
    // Create an empty vector to
    // store inorder traversal values
    vector<int> arr;
    // Call the inorder traversal function
    inorder(root, arr);
    // Return the resulting vector
    // containing inorder traversal values
    return arr;
}

vector<int> preOrder(Node *root)
{
    // Create an empty vector to
    // store preorder traversal values
    vector<int> arr;
    // Call the preorder traversal function
    preorder(root, arr);
    // Return the resulting vector
    // containing preorder traversal values
    return arr;
}

// Function to perform level-order traversal of a binary tree
vector<vector<int>> levelOrder(Node *root)
{
    // Create a 2D vector to store levels
    vector<vector<int>> ans;
    if (root == nullptr)
    {
        // If the tree is empty,
        // return an empty vector
        return ans;
    }

    // Create a queue to store nodes
    // for level-order traversal
    queue<Node *> q;
    // Push the root node to the queue
    q.push(root);

    while (!q.empty())
    {
        // Get the size of the current level
        int size = q.size();
        // Create a vector to store
        // nodes at the current level
        vector<int> level;

        for (int i = 0; i < size; i++)
        {
            // Get the front node in the queue
            Node *node = q.front();
            // Remove the front node from the queue
            q.pop();
            // Store the node value
            // in the current level vector
            level.push_back(node->data);

            // Enqueue the child nodes if they exist
            if (node->left != nullptr)
            {
                q.push(node->left);
            }
            if (node->right != nullptr)
            {
                q.push(node->right);
            }
        }
        // Store the current level
        // in the answer vector
        ans.push_back(level);
    }
    // Return the level-order
    // traversal of the tree
    return ans;
}

bool isBalanced(Node *root)
{
    // Check if the tree's height difference
    // between subtrees is less than 2
    // If not, return false; otherwise, return true
    return dfsHeight(root) != -1;
}

// Recursive function to calculate
// the height of the tree
int dfsHeight(Node *root)
{
    // Base case: if the current node is NULL,
    // return 0 (height of an empty tree)
    if (root == NULL)
        return 0;

    // Recursively calculate the
    // height of the left subtree
    int leftHeight = dfsHeight(root->left);

    // If the left subtree is unbalanced,
    // propagate the unbalance status
    if (leftHeight == -1)
        return -1;

    // Recursively calculate the
    // height of the right subtree
    int rightHeight = dfsHeight(root->right);

    // If the right subtree is unbalanced,
    // propagate the unbalance status
    if (rightHeight == -1)
        return -1;

    // Check if the difference in height between
    // left and right subtrees is greater than 1
    // If it's greater, the tree is unbalanced,
    // return -1 to propagate the unbalance status
    if (abs(leftHeight - rightHeight) > 1)
        return -1;

    // Return the maximum height of left and
    // right subtrees, adding 1 for the current node
    return max(leftHeight, rightHeight) + 1;
}

// Main function
int main()
{
    Node *root = createBinaryTree();
    vector<int> nums = inOrder(root);
    for (auto i : nums)
    {
        cout << i << " ";
    }
    return 0;
}
