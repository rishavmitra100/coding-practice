// BST from preorder traversal
#include <bits/stdc++.h>
using namespace std;
struct Node
{
    int val;
    Node *left;
    Node *right;
    Node()
    {
        val = 0;
        left = nullptr;
        right = nullptr;
    }
    Node(int x)
    {
        val = x;
        left = nullptr;
        right = nullptr;
    }
    Node(int x, Node *left, Node *right)
    {
        val = x;
        this->left = left;
        this->right = right;
    }
};
class Solution
{
public:
    Node *BSTfromPreorder(vector<int> &A)
    {
        int i = 0;
        return build(A, i, 1e9);
    }
    Node *build(vector<int> &A, int &i, int bound)
    {
        if (i == A.size() || A[i] > bound)
        {
            return NULL;
        }
        Node *node = new Node(A[i++]);
        node->left = build(A, i, node->val);
        node->right = build(A, i, bound);
        return node;
    }
};