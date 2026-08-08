// Flatten a Binary Tree to a linked list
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
    void flatten(Node *node, Node *&prev)
    {
        if (node == nullptr)
        {
            return;
        }
        flatten(node->right, prev);
        flatten(node->left, prev);
        node->right = prev;
        node->left = nullptr;
        prev = node;
    }
};
void flatter(Node *root)
{
    Node *prev = nullptr;
    Solution solver;
    solver.flatten(root, prev);
}