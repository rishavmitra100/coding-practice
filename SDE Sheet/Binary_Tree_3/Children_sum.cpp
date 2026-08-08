// Children sum property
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
    void changeTree(Node *root)
    {
        if (root == nullptr)
        {
            return;
        }
        int child = 0;
        if (root->left)
        {
            child += root->left->val;
        }
        if (root->right)
        {
            child += root->right->val;
        }
        if (child >= root->val)
        {
            root->val = child;
        }
        else
        {
            if (root->left)
            {
                root->left->val = root->val;
            }
            else if (root->right)
            {
                root->right->val = root->val;
            }
        }
        changeTree(root->left);
        changeTree(root->right);
        int total = 0;
        if (root->left)
        {
            total += root->left->val;
        }
        if (root->right)
        {
            total += root->right->val;
        }
        if (root->left || root->right)
        {
            root->val = total;
        }
    }
};
