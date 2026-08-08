// LCA in BST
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
    Node *lca(Node *root, Node *p, Node *q)
    {
        if (root == nullptr)
        {
            return nullptr;
        }
        int cur = root->val;
        if (cur > p->val && cur > q->val)
        {
            return lca(root->left, p, q);
        }
        if (cur < p->val && cur < q->val)
        {
            return lca(root->right, p, q);
        }
        return root;
    }
};