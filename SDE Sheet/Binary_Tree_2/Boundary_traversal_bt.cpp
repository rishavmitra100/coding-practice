// boundary traversal in binary tree
#include <bits/stdc++.h>
using namespace std;
#include <bits/stdc++.h>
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
private:
    bool isLeaf(Node *node)
    {
        if (node->left == NULL && node->right == NULL)
            return true;
        return false;
    }
    void addLeftBoundary(Node *node, vector<int> &res)
    {
        Node *cur = node->left;
        while (cur)
        {
            if (!isLeaf(cur))
                res.push_back(cur->val);
            if (cur->left)
                cur = cur->left;
            else
                cur = cur->right;
        }
    }
    void addRightBoundary(Node *node, vector<int> &res)
    {
        Node *cur = node->right;
        vector<int> tmp;
        while (cur)
        {
            if (!isLeaf(cur))
                tmp.push_back(cur->val);
            if (cur->right)
                cur = cur->right;
            else
                cur = cur->left;
        }
        for (int i = tmp.size() - 1; i >= 0; i--)
        {
            res.push_back(tmp[i]);
        }
    }
    void addLeaf(Node *node, vector<int> &res)
    {
        if (isLeaf(node))
        {
            res.push_back(node->val);
            return;
        }
        if (node->left)
            addLeaf(node->left, res);
        if (node->right)
            addLeaf(node->right, res);
    }

public:
    vector<int> Boundary(Node *root)
    {
        vector<int> res;
        if (!root)
            return res;
        if (!isLeaf(root))
            res.push_back(root->val);
        addLeftBoundary(root, res);
        addLeaf(root, res);
        addRightBoundary(root, res);
        return res;
    }
};
