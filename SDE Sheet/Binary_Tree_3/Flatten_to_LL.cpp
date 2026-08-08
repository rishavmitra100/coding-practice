// Flatten a binary tree to linked list
#include <bits/stdc++.h>
using namespace std;
struct Node
{
    int val;
    Node *left;
    Node *right;
    Node() : val(0), left(nullptr), right(nullptr) {}
    Node(int x) : val(x), left(nullptr), right(nullptr) {}
    Node(int x, Node *left, Node *right) : val(x), left(left), right(right) {}
};
class Solution
{
public:
    Node *prev = nullptr;
    void flattenHelper(Node *node)
    {
        if (node == nullptr)
        {
            return;
        }
        flattenHelper(node->right);
        flattenHelper(node->left);
        node->right = prev;
        node->left = nullptr;
        prev = node;
    }
};
