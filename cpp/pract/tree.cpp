#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left;
    Node *right;

    Node(int val)
    {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

class BinarySearchTree
{
private:
    Node *root;

    Node *insertRecursive(Node *current, int val)
    {
        if (current == nullptr)
        {
            return new Node(val);
        }

        if (val < current->data)
        {
            current->left = insertRecursive(current->left, val);
        }
        else if (val > current->data)
        {
            current->right = insertRecursive(current->right, val);
        }

        return current;
    }

    Node *findMin(Node *current)
    {
        while (current != nullptr && current->left != nullptr)
        {
            current = current->left;
        }
        return current;
    }

    Node *deleteRecursive(Node *current, int val)
    {
        if (current == nullptr)
            return current;

        if (val < current->data)
        {
            current->left = deleteRecursive(current->left, val);
        }
        else if (val > current->data)
        {
            current->right = deleteRecursive(current->right, val);
        }
        else
        {
            if (current->left == nullptr)
            {
                Node *temp = current->right;
                delete current;
                return temp;
            }
            else if (current->right == nullptr)
            {
                Node *temp = current->left;
                delete current;
                return temp;
            }

            Node *temp = findMin(current->right);
            current->data = temp->data;
            current->right = deleteRecursive(current->right, temp->data);
        }
        return current;
    }

    void inorderRecursive(Node *current)
    {
        if (current != nullptr)
        {
            inorderRecursive(current->left);
            cout << current->data << " ";
            inorderRecursive(current->right);
        }
    }

public:
    BinarySearchTree()
    {
        root = nullptr;
    }

    void insert(int val)
    {
        root = insertRecursive(root, val);
    }

    void remove(int val)
    {
        root = deleteRecursive(root, val);
    }

    void displayInorder()
    {
        inorderRecursive(root);
        cout << endl;
    }
};

int main()
{
    BinarySearchTree bst;

    bst.insert(50);
    bst.insert(30);
    bst.insert(20);
    bst.insert(40);
    bst.insert(70);
    bst.insert(60);
    bst.insert(80);

    cout << "Inorder Traversal (Sorted BST):" << endl;
    bst.displayInorder();

    cout << "\nDeleting leaf node (20)..." << endl;
    bst.remove(20);
    bst.displayInorder();

    cout << "\nDeleting node with one child (30)..." << endl;
    bst.remove(30);
    bst.displayInorder();

    cout << "\nDeleting node with two children (50)..." << endl;
    bst.remove(50);
    bst.displayInorder();

    return 0;
}
