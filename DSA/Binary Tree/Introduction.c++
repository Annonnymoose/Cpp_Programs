#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node *left;
    Node *right;
    Node(int d)
    {
        this->data = d;
        this->left = NULL;
        this->right = NULL;
    }
};

Node *create(Node *root)
{
    int data;
    cout << "Enter a number otherwise -1" << endl;
    cin >> data;
    root = new Node(data);
    if (data == -1)
    {
        return NULL;
    }

    cout << "Enter left data" << endl;
    root->left = create(root->left);

    cout << "Enter right data" << endl;
    root->right = create(root->right);
    return root;
}

void Inorder(Node *root)
{
    if (root == NULL)
        return;

    Inorder(root->left);
    cout << root->data << "\t";
    Inorder(root->right);
}

void Preorder(Node *root)
{
    if (root == NULL)
        return;

    cout << root->data << "\t";
    Preorder(root->left);
    Preorder(root->right);
}

void PostOrder(Node *root)
{
    if (root == NULL)
        return;
    PostOrder(root->left);
    PostOrder(root->right);
    cout << root->data << "\t";
}

void LevelOrderTraversal(Node *root)
{
    queue<Node *> q;
    q.push(root);
    q.push(NULL);

    while (!q.empty())
    {
        Node *tmp = q.front();
        q.pop();
        if (tmp == NULL)
        {
            cout << endl;
            if (!q.empty())
            {
                q.push(NULL);
            }
        }
        else
        {
            cout << tmp->data << "\t";
            if (tmp->left)
            {
                q.push(tmp->left);
            }
            if (tmp->right)
                q.push(tmp->right);
        }
    }
}

int main()
{
    Node *root = NULL;
    root = create(root);
    LevelOrderTraversal(root);
    Inorder(root);
    cout << endl;
    Preorder(root);
    cout << endl;
    PostOrder(root);
    cout << endl;

    delete root;
    return 0;
}