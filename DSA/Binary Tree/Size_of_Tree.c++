#include<bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node* left;
    Node* right;
    Node(int d)
    {
        this -> data = d;
        this -> left = NULL;
        this -> right = NULL;
    }
};

Node* create(Node* root)
{
    int data;
    cout << "Enter a number otherwise -1" << endl;
    cin >> data;
    root = new Node(data);
    if(data == -1)
    {
        return NULL;
    }

    cout << "Enter left data" << endl;
    root -> left = create(root -> left);

    cout << "Enter right data" << endl;
    root -> right = create(root -> right);
    return root;
}

void sze(Node* root, int &cnt)
{
    if(root == NULL)
    {
        return;
    }
    cnt++;
    sze(root -> left, cnt);
    sze(root -> right, cnt);
}

void T(Node* root, int &cnt)
{
    if(root == NULL)
    {return;}
    if(root -> left == NULL && root -> right == NULL)
    {
        cout << root->data << endl;
        return;
    }
    T(root -> left, cnt);
    T(root -> right -> left, cnt);
}

int main()
{
//    3 9   -1  -1  20  15  -1  -1  7   -1  -1
    Node* root = NULL;
    root = create(root);
    int cnt = 0;
    sze(root, cnt);
    cout << cnt << endl;
    T(root, cnt);
    delete root;
    return 0;
}